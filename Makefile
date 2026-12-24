MAKEFLAGS	:=	--silence
NAME		:=	brainfuck
GCC			:=	gcc
CFLAG		:= -Wall -Wextra -Werror
DEBUG		:= -g

SRC			:=	src
INCLUDE		:=	include

SRCS		:=	$(SRC)/main.c

all: $(NAME)
	
$(NAME): $(SRCS)
	$(GCC) $(CFLAG) $(DEBUG) $(SRCS) -o $(NAME)

fclean:
	rm -rf $(NAME)

.PHONY: all, fclean
