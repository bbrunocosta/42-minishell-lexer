# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bcosta-b <bcosta-b@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/21 20:00:00 by bcosta-b          #+#    #+#              #
#    Updated: 2026/01/21 20:13:44 by bcosta-b         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = lexer.a
DEBUG = lexer
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC_DIR = src
OBJ_DIR = obj
SRCS = $(wildcard $(SRC_DIR)/*.c)
MAIN = main.c
OBJS = $(patsubst $(SRC_DIR)/%.c,$(OBJ_DIR)/%.o,$(filter-out $(SRC_DIR)/main.c,$(SRCS)))
DEBUG_OBJS = $(patsubst $(SRC_DIR)/%.c,$(OBJ_DIR)/%.o,$(SRCS)) $(OBJ_DIR)/main.o
INCLUDES = -I.

all: $(OBJ_DIR) $(NAME)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)


# Regra para objetos dos arquivos em src/
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c lexer.h | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Regra para main.o na raiz
$(OBJ_DIR)/main.o: main.c lexer.h | $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(NAME): $(OBJS)
	ar rcs $@ $^

# Debug build: compila tudo incluindo main.c e gera executável

debug: $(OBJ_DIR) $(DEBUG)

$(DEBUG): $(DEBUG_OBJS)
	$(CC) $(CFLAGS) $(INCLUDES) $^ -o $@ -lreadline

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) $(DEBUG)

re: fclean all

.PHONY: all clean fclean re debug
