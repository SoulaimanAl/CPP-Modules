SRC = main.cpp Bureaucrat.cpp	AForm.cpp	PresidentialPardonForm.cpp	RobotomyRequestForm.cpp	ShrubberyCreationForm.cpp Intern.cpp
FLAGS = -Wall -Wextra -Werror -std=c++98 -g3
NAME = a.out

all: $(NAME)

$(NAME): $(SRC)
	c++ $(FLAGS) $(SRC) -o $(NAME)

fclean:
	rm -f $(NAME)

re: fclean all