# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/27 14:15:53 by chenhli           #+#    #+#              #
#    Updated: 2026/12/01 14:00:59 by chenhli          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := libftprintf.a

# **************************************************************************** #
# Sources #
SRCS := ft_printf.c
SRCS += ft_printf_utils.c
SRCS += ft_itoa.c
SRCS += ft_hexa_itoa.c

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

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
