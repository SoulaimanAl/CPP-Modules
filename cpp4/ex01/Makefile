SRC = main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp
CFLAG = -Wall -Wextra -Werror -std=c++98
RM = rm -f
NAME = a.out

all: $(NAME)

$(NAME): $(SRC)
	c++ $(CFLAG) $(SRC) -o $(NAME)

fclean:
	$(RM) $(NAME)

re: fclean all