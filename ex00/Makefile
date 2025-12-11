# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: edmvarda <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/07 23:32:27 by edmvarda          #+#    #+#              #
#    Updated: 2025/12/10 17:49:55 by edmvarda         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = rush-02
CC = gcc
CFLAGS = -Wall -Wextra -Werror

SRC = free_mem.c globals.c main.c solve.c split.c is_valid.c
OBJ = $(SRC:.c=.o)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c dict.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

