
NAME = checker

CC = gcc
CFLAGS = -Wall -Wextra -Werror

RM = rm -rf

all: $(NAME)
	mkdir -p $(BIN_DIR)
	$(CC) $(CFLAGS)
clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)