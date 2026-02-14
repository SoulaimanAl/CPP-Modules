SRC = main.cpp
OBJ = $(SRC:.cpp=.o)
FLAGS = -Werror -Wextra -Wall -std=c++98
RM = rm -f
NAME = a.out

all: $(NAME)

$(NAME): $(OBJ)
	c++ $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	c++ $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all
