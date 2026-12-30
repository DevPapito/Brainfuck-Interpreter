MAKEFLAGS	:=	--silent
NAME		:=	brainfuck
GCC			:=	gcc
CFLAG		:= -Wall -Wextra -Werror
DEBUG		:= -g

SRC			:=	src
INCLUDE		:=	include
PARSE		:=	parse
UTIL		:=	utils

SRCS		:=	$(SRC)/main.c \
				$(SRC)/$(PARSE)/parse.c \
				$(SRC)/$(PARSE)/interpretor.c \
				$(SRC)/$(UTIL)/utils.c \

all: $(NAME)
	
$(NAME): $(SRCS)
	$(GCC) $(CFLAG) $(DEBUG) -I$(INCLUDE) $(SRCS) -o $(NAME)

fclean:
	rm -rf $(NAME)

.PHONY: all, fclean
