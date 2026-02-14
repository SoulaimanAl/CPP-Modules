SRC = main.cpp	ScalarConverte.cpp	ConvertChar.cpp	ConvertDouble.cpp	ConvertFloat.cpp	ConvertInt.cpp
FLAGS = -Wall -Wextra -Werror -std=c++98
NAME = convert

all: $(NAME)

$(NAME): $(SRC)
	c++ $(FLAGS) $(SRC) -o $(NAME)

fclean:
	rm -rf $(NAME)

re: fclean all