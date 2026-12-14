*This project has been created as part of the 42 curriculum by lnoval-j, vaperron.*

# push_swap

## Description

`push_swap` sorts a list of integers using only two stacks (`a` and `b`) and a limited
set of operations. The program does not print the sorted list: it prints the sequence
of operations that sorts it, trying to keep it as short as possible.

The goal is to understand algorithmic complexity in practice. The program includes four
strategies and measures how disordered the input is to choose the most suitable one.

| Operation | Effect |
|---|---|
| `sa` `sb` `ss` | swap the first two elements of `a`, `b` or both |
| `pa` `pb` | move the first element of one stack to the other |
| `ra` `rb` `rr` | rotate up: the first element becomes the last one |
| `rra` `rrb` `rrr` | rotate down: the last element becomes the first one |

## Instructions

### Compilation

```
make          # compiles libft and push_swap
make clean    # removes the object files
make fclean   # removes the object files and the executable
make re       # recompiles everything
```

### Execution

```
./push_swap [strategy] [--bench] <numbers>
```

| Flag | Strategy |
|---|---|
| `--simple` | bubble sort, O(n²) |
| `--medium` | chunk sort, O(n√n) |
| `--complex` | radix sort, O(n log n) |
| `--adaptive` | chosen from the disorder (default) |
| `--bench` | prints the metrics to `stderr` |

Numbers can be given separately (`3 2 1`) or as a single argument (`"3 2 1"`). If there
is an invalid argument, a number outside the `int` range or a duplicate, the program
prints `Error` to `stderr`.

### Examples

```
$> ./push_swap 2 3 4 5 6 7 8 9 10 11 12 1
rra

$> ./push_swap --bench 4 67 3 87 23 > /dev/null
[bench] disorder: 40.00%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 13
...

$> ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
OK
```

Operations always go to `stdout` and metrics to `stderr`, so `--bench` and the checker
can be used at the same time.

## Algorithms

Complexity is measured in **number of push_swap operations**, not in CPU time. Before
sorting, each number gets an index (from 0 to n-1) with its final position. This way the
algorithms work with small consecutive values, whatever the input is.

### Simple: bubble sort, O(n²)

Each pass goes through `a`: if the first element is bigger than the second one it does
`sa`, and then `pb`. This takes the biggest element to the bottom of `a`. Then
everything goes back with `pa`.

- **Operations:** n passes of at most 3n operations, so O(n²).
- **Why:** it is easy to understand and a good reference to compare the others with.

### Medium: chunk sort, O(n√n)

1. Numbers are pushed to `b` by index ranges. The range is √n · 3/2 wide and moves
   forward with each number pushed. The smallest ones go to the bottom of `b` with `rb`.
2. They are pushed back to `a` from biggest to smallest, rotating `b` the shortest way.

- **Operations:** each turn of `a` pushes at least one range of ~√n numbers, so there
  are about √n turns of n operations. On the way back, the maximum is close to one end
  of `b`, about √n rotations away. In total, O(n√n).
- **Why:** it uses the fewest operations with 100 and 500 numbers. The 3/2 factor was
  chosen to balance the rotations of `a` and `b`.

### Complex: radix sort (LSD, binary), O(n log n)

Numbers are sorted by the bits of their index, starting with the least significant one.
If the bit is 0 it does `pb`, and if it is 1, `ra`. After each bit, everything goes back
to `a` with `pa`.

- **Operations:** there are log₂(n) bits, and each one costs at most 2n operations. In
  total, O(n log n).
- **Why:** it is very predictable: the result hardly depends on the input order.

### Adaptive

Before any move, the program computes the **disorder**: the number of pairs in the wrong
order divided by the total number of pairs. It is 0 if the list is sorted and 1 if it is
reversed.

| Disorder | Method | Complexity |
|---|---|---|
| < 0.2 | `low_disorder_sort` | O(n) |
| 0.2 to 0.5 | chunk sort | O(n√n) |
| ≥ 0.5 | radix sort | O(n log n) |

`low_disorder_sort` takes advantage of an almost sorted input:

- **Already sorted:** 0 operations.
- **Rotation of a sorted list:** the minimum goes to the top the shortest way, with at
  most n/2 operations.
- **Other cases:** it uses chunk sort. With few numbers out of place, almost all of them
  fall inside the range the first time, so `a` hardly rotates and `b` rotates about once
  per number. In total, around 3n operations.

Operations measured with 3 numbers out of place:

| n | 100 | 200 | 400 | 800 | 1600 |
|---|---|---|---|---|---|
| operations | 307 | 629 | 1206 | 2376 | 4327 |
| operations / n | 3.1 | 3.1 | 3.0 | 3.0 | 2.7 |

When n doubles, the operations double: the growth is linear.

**Limit:** this O(n) holds when few numbers are out of place. If there are many and the
disorder gets close to 0.2, the cost grows faster than n (from 3.5n with 100 numbers to
6.8n with 800), and the upper bound is the one of chunk sort, O(n√n).

### Threshold justification

The values 0.2 and 0.5 are set by the subject, and they make sense:

- **0.2:** below it, most pairs are already in order, so it is worth using that order
  instead of sorting from scratch.
- **0.5:** this is the average disorder of a random list. From here on there is no
  previous order to use, so a method that does not depend on the input is better.

With few numbers, chunk sort beats radix sort even with high disorder. But radix sort
grows more slowly and ends up winning:

| n (random) | 500 | 1000 | 1500 | 2000 | 3000 |
|---|---|---|---|---|---|
| chunk sort | 5207 | 13354 | 24170 | 36418 | 65398 |
| radix sort | 6784 | 15068 | 25336 | 33136 | 55172 |

### Complexity summary

| Strategy | Operations (upper bound) | Memory |
|---|---|---|
| Simple | O(n²) | O(n) |
| Medium | O(n√n) | O(n) |
| Complex | O(n log n) | O(n) |
| Adaptive | depends on the disorder | O(n) |

Memory is O(n) because there is one node per number. The algorithms only move those
nodes between `a` and `b`: they do not allocate extra memory.

## Performance

Average operations with random numbers:

| Strategy | 100 numbers | 500 numbers |
|---|---|---|
| `--simple` | 22303 | 562701 |
| `--medium` | 577 | 5065 |
| `--complex` | 1084 | 6784 |
| `--adaptive` | 830 | 5833 |

## Contributions

- **lnoval-j:** stack structure and indexes, the 11 operations, disorder computation,
  chunk sort, radix sort, `low_disorder_sort` and `--bench` mode.
- **vaperron:** parser and error handling, flags, `--simple` strategy and strategy
  selection in `push_swap.c`.

## Resources

- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Inversions of a permutation](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
- [Bubble sort](https://en.wikipedia.org/wiki/Bubble_sort)
- [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [write(2)](https://man7.org/linux/man-pages/man2/write.2.html)

### Use of AI

We used Claude (Claude Code) as support for these tasks:

- **Explanations and hints:** understanding the subject, the complexity of each
  algorithm and the compilation errors.
- **Code:** help finding and solving bugs, memory leaks, and other problems that we
  didn't find a good way to solve.
- **Tests:** scripts to check the sorting, the errors, the memory and the number of
  operations.
- **Documentation:** first version of this README.
