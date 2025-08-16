##
## EPITECH PROJECT, 2023
## myteams
## File description:
## Makefile
##

CC = gcc

LFLAGS = -L../ -lmy

CFLAGS =  -I ./include -I../include -Werror -W -Wall -g3 -luuid

SRC =	$(wildcard src/*.c)

OBJ = $(SRC:.cpp=.o)

NAME = myteams_server

all: $(OBJ)
		$(CC) $(OBJ) -o $(NAME) ./main.c $(CFLAGS) $(LFLAGS)

clean:
	find . -name "*.o" -delete

fclean: clean
	rm -rf vgcore.*
	rm -rf a.out

re: fclean all
