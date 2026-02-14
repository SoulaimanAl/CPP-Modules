SRC = main.cpp Base.cpp	C.cpp	A.cpp	B.cpp
FLAGS = -Wall -Wextra -Werror -std=c++98
NAME = a.out

all: $(NAME)

$(NAME): $(SRC)
	c++ $(FLAGS) $(SRC) -o $(NAME)

fclean:
	rm -rf $(NAME)

re: fclean all