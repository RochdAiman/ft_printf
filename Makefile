# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: arochd <marvin@42.fr>                      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/03 15:31:42 by arochd            #+#    #+#              #
#    Updated: 2025/11/03 15:31:43 by arochd           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror 

SRC = ft_puthex_lcase.c ft_putnbr_unsigned.c ft_puthex_upcase.c ft_putptr.c \
		ft_putnbr.c ft_putchar.c ft_putstr.c ft_printf.c

OBJ = ft_puthex_lcase.o ft_putnbr_unsigned.o ft_puthex_upcase.o ft_putptr.o \
		ft_putnbr.o ft_putchar.o ft_putstr.o ft_printf.o

NAME = libftprintf.a


all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
