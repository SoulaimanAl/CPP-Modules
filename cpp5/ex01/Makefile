SRC = main.cpp Bureaucrat.cpp	Form.cpp
FLAGS = -Wall -Wextra -Werror -std=c++98
NAME = a.out

all: $(NAME)

$(NAME): $(SRC)
	c++ $(FLAGS) $(SRC) -o $(NAME)

fclean:
	rm -f $(NAME)

re: fclean all