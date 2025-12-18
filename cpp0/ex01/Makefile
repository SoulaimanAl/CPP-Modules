SRC = main.cpp contact.cpp phonebook.cpp
CFLAG = -Wall -Wextra -Werror -std=c++98 
RM = rm -f
NAME = megaphone

all: $(NAME)

$(NAME): $(SRC)
	c++ $(CFLAG) $(SRC) -o $(NAME)

fclean:
	$(RM) $(NAME)

re: fclean all