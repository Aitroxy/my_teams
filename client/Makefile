##
## EPITECH PROJECT, 2023
## B-NWP-400-RUN-4-1-myteams-sebastien.nourry
## File description:
## Makefile
##

CC = gcc

LFLAGS = -L../ -lmy

WFLAGS = -Wall -Wextra -Werror

CFLAGS = $(WFLAGS) $(IFLAGS) -I ./include -I ../include -g -g3

SRC = $(shell find -name "*.c")

OBJ = $(SRC:.c=.o)

NAME = myteams_cli

all: $(NAME)

$(NAME) : $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(LFLAGS)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf *.vgcore
	rm -rf a.out

re: fclean all
