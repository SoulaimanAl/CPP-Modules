SRC = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp
CFLAG = -Wall -Wextra -Werror -std=c++98
RM = rm -f
NAME = a.out

all: $(NAME)

$(NAME): $(SRC)
	c++ $(CFLAG) $(SRC) -o $(NAME)
fclean:
	$(RM) $(NAME)
re: fclean all
