# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/27 14:15:53 by chenhli           #+#    #+#              #
#    Updated: 2026/12/20 14:12:38 by chenhli          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := push_swap

# **************************************************************************** #
# Sources #
SRCS := ft_input_parse.c
SRCS += ft_input_parse2.c
SRCS += ft_primitive_oper.c
SRCS += ft_ops.c
SRCS += ft_ops2.c
SRCS += ft_ops3.c
SRCS += ft_bench.c
SRCS += ft_simple_algo.c
SRCS += ft_medium_algo.c
SRCS += ft_complex_algo.c
SRCS += ft_adaptive_algo.c
SRCS += ft_str_helper.c
SRCS += ft_stack_helper.c
SRCS += ft_stack_helper2.c
SRCS += ft_printf.c
SRCS += main.c

# **************************************************************************** #
# Compilation #
CC := cc

CFLAGS += -Wall
CFLAGS += -Werror
CFLAGS += -Wextra

# **************************************************************************** #
# Rules #
OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
