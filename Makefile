##
## EPITECH PROJECT, 2023
## myteams
## File description:
## makefile
##

CC = gcc

SRC = $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)

IFLAGS = -I ./include

WFLAGS = -W -Wall -Werror -Wextra -g -ggdb

CFLAGS = $(IFLAGS) $(LFLAGS) $(WFLAGS)

NAME = libmy.a

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

SERVER = myteams_server

CLIENT = myteams_cli

$(SERVER):
	make -C server

$(CLIENT):
	make -C client

server: $(NAME) $(SERVER)
	mv ./server/$(SERVER) .

client: $(NAME) $(CLIENT)
	mv ./client/$(CLIENT) .

all: $(NAME) $(SERVER) $(CLIENT)
	mv ./server/$(SERVER) .
	mv ./client/$(CLIENT) .

clean:
	find -name "*.o" -delete
	make -C server clean
	make -C client clean

fclean: clean
	rm -f $(NAME)
	rm -rf $(SERVER)
	rm -rf $(CLIENT)
	rm -rf vgcore.*

re: fclean all

re_client: fclean client

re_server: fclean server
