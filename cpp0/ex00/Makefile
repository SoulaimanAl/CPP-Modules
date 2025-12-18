SRC = megaphone.cpp
CFLAG = -Wall -Wextra -Werror
RM = rm -f
NAME = megaphone

all: $(NAME)

$(NAME): $(SRC)
	c++ -std=c++98 $(CFLAG) $(SRC) -o $(NAME)

fclean:
	$(RM) $(NAME)

re: fclean all
