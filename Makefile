##
## EPITECH PROJECT, 2020
## Makefile
## File description:
## task02
##

SRC	=	infin_add.c	\


OBJ 	=	$(SRC)

NAME	=	infin_add

all:	$(NAME)

$(NAME):	$(OBJ)
		gcc -o infin_add infin_add.c -I include/ -L lib/my/ -lmy --coverage -lcriterion

clean:
		rm -f *.o
		rm -f *.c~
		rm -f *.~
		rm -f *.h~
		rm -f *.gcno
		rm -f *.gcda
		
all : clean

fclean: clean


re:	fclean all
