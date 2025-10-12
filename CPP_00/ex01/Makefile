NAME	=	phonebook

RM		=	rm -f

SRC		=	main.cpp Contact.cpp PhoneBook.cpp

CFLAGS	=	-Wall -Wextra -Werror -std=c++98

OBJ		=	$(SRC:.cpp=.o)

CC		=	c++

all		:	$(NAME)

$(NAME)	:	$(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o		:	%.cpp Contact.hpp PhoneBook.hpp
	$(CC) $(CFLAGS) -c $< -o $@

clean	:
	$(RM) $(OBJ)

fclean	:	clean
	$(RM) $(NAME)

re		:	fclean all

.PHONY	:	all clean fclean re