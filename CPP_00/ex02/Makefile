NAME	=	account

RM		=	rm -f

SRC		=	Account.cpp tests.cpp

CFLAGS	=	-Wall -Wextra -Werror -std=c++98

OBJ		=	$(SRC:.cpp=.o)

CC		=	c++

all		:	$(NAME)

$(NAME)	:	$(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)
%.o		:	%.cpp Account.hpp
	$(CC) $(CFLAGS) -c $< -o $@

clean	:
	$(RM) $(OBJ)

fclean	:	clean
	$(RM) $(NAME)

re		:	fclean all