SRC = main.cpp Harl.cpp
CFLAG = -Wall -Wextra -Werror -std=c++98
RM = rm -f
NAME = harlFilter

all: $(NAME)

$(NAME): $(SRC)
	c++ $(CFLAG) $(SRC) -o $(NAME)
fclean:
	$(RM) $(NAME)
re: fclean all