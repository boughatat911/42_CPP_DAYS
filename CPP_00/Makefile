NAME	=	megaphone

RM		= 	rm -f

SRC		=	megaphone.cpp \

CFLAGE	=	-Wall -Wextra -Werror -std=c++98

OBJ		=	$(SRC:.c=.o)

CC		=	c++;

all		:	$(NAME)

%.o		:	%.cpp
				$(CC) $(CFLAGE) -c $< -o $@
NAME	:	$(OBJ)
				$(CC) $(CFLAGE) $(OBJ) -o $@
clean	:
				$(RM) $(OBJ) -o$@
fclean	:	clean
				$(RM) $(NAME)
re		:	fclean all