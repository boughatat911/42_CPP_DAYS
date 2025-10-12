NAME    = megaphone
CXX     = c++
CFLAGS  = -Wall -Wextra -Werror -std=c++98
SRC     = megaphone.cpp
OBJ     = $(SRC:.cpp=.o)
RM      = rm -f

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all
