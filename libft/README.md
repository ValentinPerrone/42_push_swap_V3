*This project has been created as part of the 42 curriculum by lnoval-j.*

# libft

## Description

**libft** is my own C library: a collection of general-purpose functions that I will reuse
in the next projects of the 42 curriculum. The goal of the project is to understand how the
standard C functions work by rewriting them, and to add useful tools that the standard
library does not provide (string splitting, number conversion, linked lists...).

The result is a static library, `libft.a`, built from the sources at the root of the
repository and the header `libft.h`.

## Instructions

### Build

```bash
make        # compile every source file and create libft.a
make clean  # remove the object files (.o)
make fclean # remove the object files and libft.a
make re     # fclean + make
```

The sources are compiled with `cc -Wall -Wextra -Werror` and archived with `ar rcs`.
Running `make` twice in a row does nothing the second time (no relink).

### Use

Include the header in your program and link against the library:

```c
#include "libft.h"

int	main(void)
{
	char	*s;

	s = ft_itoa(42);
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Library contents

### Part 1 – libc functions

Same prototype and behaviour as the original functions (see `man`), with the `ft_` prefix.

| Function | Description |
|---|---|
| `ft_isalpha` | Returns 1 if the character is a letter, 0 otherwise |
| `ft_isdigit` | Returns 1 if the character is a digit (`'0'`–`'9'`) |
| `ft_isalnum` | Returns 1 if the character is a letter or a digit |
| `ft_isascii` | Returns 1 if the value is an ASCII character (0–127) |
| `ft_isprint` | Returns 1 if the character is printable (32–126) |
| `ft_strlen` | Length of a string, without the `'\0'` |
| `ft_memset` | Fills `n` bytes of memory with a byte value |
| `ft_bzero` | Sets `n` bytes of memory to zero |
| `ft_memcpy` | Copies `n` bytes (the areas must not overlap) |
| `ft_memmove` | Copies `n` bytes, safe when the areas overlap |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always `'\0'`-terminated |
| `ft_strlcat` | Appends a string to a buffer of a given total size |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strchr` | First occurrence of a character in a string |
| `ft_strrchr` | Last occurrence of a character in a string |
| `ft_strncmp` | Compares at most `n` characters of two strings |
| `ft_memchr` | First occurrence of a byte in `n` bytes of memory |
| `ft_memcmp` | Compares `n` bytes of memory |
| `ft_strnstr` | Finds a substring within the first `len` characters of a string |
| `ft_atoi` | Converts the beginning of a string to an `int` |
| `ft_calloc` | Allocates zero-filled memory for an array (`NULL` on overflow) |
| `ft_strdup` | Returns a newly allocated copy of a string |

### Part 2 – Additional functions

| Function | Description |
|---|---|
| `ft_substr` | New string: substring of `s` starting at `start`, of maximum length `len` |
| `ft_strjoin` | New string: concatenation of `s1` and `s2` |
| `ft_strtrim` | New string: `s1` without the characters of `set` at the beginning and the end |
| `ft_split` | `NULL`-terminated array of the words of `s`, split by the delimiter `c` |
| `ft_itoa` | New string representing an `int` (negative numbers included) |
| `ft_strmapi` | New string: result of applying `f(index, char)` to each character |
| `ft_striteri` | Applies `f(index, &char)` to each character of the string, in place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

### Part 3 – Linked lists

The lists use this structure, declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content and `next = NULL` |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstsize` | Counts the nodes of the list |
| `ft_lstlast` | Returns the last node of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstdelone` | Frees one node and its content (with `del`) |
| `ft_lstclear` | Frees every node of the list and sets the list pointer to `NULL` |
| `ft_lstiter` | Applies `f` to the content of every node |
| `ft_lstmap` | Creates a new list by applying `f` to the content of every node |

### Technical choices

- Functions that allocate memory free everything they already allocated when an
  allocation fails (`ft_split`, `ft_lstmap`), so there are no leaks.
- `ft_calloc` checks `nmemb * size` for overflow before calling `malloc`, and returns a
  unique pointer that can be freed when `nmemb` or `size` is 0.
- `ft_atoi`, `ft_itoa` and `ft_putnbr_fd` use a `long` internally so that `INT_MIN`
  works without overflow.
- Helper functions are `static` and stay inside their source file.

## Resources

- The `man` pages of each libc function (`man 3 strlcpy`, `man 3 memmove`...).
- The 42 Norm (`norminette`) and the libft subject.
- [libftTester](https://github.com/Tripouille/libftTester) — used to test the functions.

### Use of AI

I used an AI assistant as a tutor during the project:

- **Code review and hints**: I asked for a review. The AI
  pointed out errors (missing `;`, pointer vs. value, off-by-one, missing `NULL` checks,
  memory leaks) and gave hints or pseudocode; I wrote and fixed the functions myself.
- **Explanations**: concepts such as overlapping memory in `memmove`, the return value of
  `strlcat`, `size_t` overflow, recursion in `ft_putnbr_fd` and linked lists.
