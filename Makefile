# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cgerner <cgerner@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/21 17:32:43 by cgerner           #+#    #+#              #
#    Updated: 2024/11/27 15:55:00 by cgerner          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRCS_DIR = ./ft_printf

HEADER = ft_printf.h

SRCS = ft_hexadecimal.c ft_printable.c ft_printf.c ft_putnbr.c

CC = cc

CFLAGS = -Wall -Wextra -Werror

MY_OBJECTS = $(SRCS:.c=.o)

$(NAME): $(MY_OBJECTS)
	ar rcs $(NAME) $(MY_OBJECTS)

%.o: %.c
	$(CC) -c $(CFLAGS) $?

all: $(NAME)

clean:
	rm -f $(MY_OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
