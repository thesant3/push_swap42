# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sgomez-m <sgomez-m@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/30 03:32:27 by sgomez-m          #+#    #+#              #
#    Updated: 2026/01/14 04:46:41 by sgomez-m         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# **************************************************************************** #
#                                   Makefile                                   #
# **************************************************************************** #

NAME = push_swap

#dir for .h files
INC_DIR =./include
#dir for .o files
OBJ_DIR = ./obj
#dir for .c files
SRC_DIR = ./src
#dir for .out files
BIN_DIR = ./bin
#dir for libraries and functions
LIBS_DIR = ./libs
#libft.a
#LIBFT = $(LIBS_DIR)/libft/libft.a

#compiler and flags
CC = gcc
CFLAGS = -g -O0 -Wall -Wextra -Werror -I$(INC_DIR) -I$(LIBS_DIR)/libft/inc
LDFLAGS = -L$(LIBS_DIR)/libft -lft

#source files
SRC =	$(SRC_DIR)/stack_utils.c \
		$(SRC_DIR)/utils_process.c \
		$(SRC_DIR)/main.c \

#object files
OBJ = $(SRC:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)	

#include files
#INCLUDES = -I$(INC_DIR) -I(LIBFT_DIR)

#make the library
#AR = ar rcs

#delete files
RM = rm -rf

#----Targets and dependecies----

#rule to compile everything
all: $(NAME)

$(NAME) : $(OBJ)
	@mkdir -p $(BIN_DIR)
	make -C $(LIBS_DIR)/libft
	#make -C $(LIBS_DIR)/libft CFLAGS="$(CFLAGS)"
	@echo "--- push_swap compile ---"
	$(CC) $(CFLAGS) $(OBJ) $(LDFLAGS) -o $(NAME)
	@echo "\n ----Finish compile----"

#.c to .o
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJ)
	@echo "files deleted"
	@make clean -C $(LIBS_DIR)/libft 

fclean: clean
	@$(RM) $(NAME)
	@echo "Bin deleted"
	@make fclean -C $(LIBS_DIR)/libft 

re: fclean all
	@echo "Program rebuild"

#indicate that the next rules are not real files
.PHONY: all clean fclean re
