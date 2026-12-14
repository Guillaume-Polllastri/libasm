# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gpollast <gpollast@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/11 19:15:29 by gpollast          #+#    #+#              #
#    Updated: 2026/12/14 14:40:24 by gpollast         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libasm.a

ASM = nasm
ASMFLAGS = -f elf64 -F dwarf

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRC_DIR = srcs
OBJ_DIR = obj

SRCS =	srcs/ft_strlen.s \
		srcs/ft_strcpy.s \
		srcs/ft_strcmp.s

OBJS = $(patsubst $(SRC_DIR)/%.s, $(OBJ_DIR)/%.o, $(SRCS))

TEST = test

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.s | $(OBJ_DIR)
	$(ASM) $(ASMFLAGS) $< -o $@

$(TEST): main.c $(NAME)
	$(CC) $(CFLAGS) main.c $(NAME) -o $(TEST)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) $(TEST)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re