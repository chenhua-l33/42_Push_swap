# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/27 14:15:53 by chenhli           #+#    #+#              #
#    Updated: 2026/12/23 17:41:57 by yuexu            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := push_swap

# **************************************************************************** #
# Sources #
SRCS := ft_parse_num.c
SRCS += ft_parse_flag.c
SRCS += ft_parse_input.c
SRCS += ft_ops_primitive.c
SRCS += ft_ops.c
SRCS += ft_ops2.c
SRCS += ft_ops3.c
SRCS += ft_algo_simple.c
SRCS += ft_algo_medium.c
SRCS += ft_algo_complex.c
SRCS += ft_algo_adaptive.c
SRCS += ft_helper_bench.c
SRCS += ft_helper_str.c
SRCS += ft_helper_strat.c
SRCS += ft_helper_stack.c
SRCS += ft_helper_stack2.c
SRCS += main.c

# **************************************************************************** #
# Compilation #

CFLAGS := -Wall -Wextra -Werror

# **************************************************************************** #
# Rules #
OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
