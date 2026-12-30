MAKEFLAGS	:=	--silent
NAME		:=	brainfuck
GCC			:=	gcc
CFLAG		:= -Wall -Wextra -Werror
DEBUG		:= -g

SRC			:=	src
INCLUDE		:=	include
XXD			:=	xxd
PARSE		:=	parse
UTIL		:=	utils

SRCS		:=	$(SRC)/main.c \
				$(SRC)/$(PARSE)/parse.c \
				$(SRC)/$(PARSE)/interpretor.c \
				$(SRC)/$(UTIL)/utils.c \
				$(SRC)/$(XXD)/print_memory.c

all: $(NAME)
	
$(NAME): $(SRCS)
	$(GCC) $(CFLAG) $(DEBUG) -I$(INCLUDE) $(SRCS) -o $(NAME)

fclean:
	rm -rf $(NAME)

.PHONY: all, fclean
