# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 10:50:15 by lnoval-j          #+#    #+#              #
#    Updated: 2026/12/10 09:57:10 by lnoval-j         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

LIBFT   = libft/libft.a

SRCS	= main.c \
		  parse_flags.c \
		  parse_numbers.c\
		  single_arg_check.c \
		  parser.c \
		  del.c \
		  test.c \
		  stack.c \
		  ops_base.c \
		  ops_swap_push.c \
		  ops_rotate.c \
		  ops_rev_rotate.c \
		  disorder.c \
		  radix.c \
		  chunk_sort.c \
		  bench.c \
		  push_swap.c \
		  simple.c \
		  big_O.c \
		  low_disorder.c

OBJS	= $(SRCS:.c=.o)

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

all: $(NAME)

$(LIBFT):
	make -C libft

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C libft clean

fclean: clean
	rm -f $(NAME)
	make -C libft fclean

re: fclean all

.PHONY: all clean fclean re
