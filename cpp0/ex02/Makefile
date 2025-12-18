SRC = tests.cpp Account.cpp
CFLAG =  -std=c++98 
RM = rm -f
NAME = megaphone

all: $(NAME)

$(NAME): $(SRC)
	c++ $(CFLAG) $(SRC) -o $(NAME)

fclean:
	$(RM) $(NAME)

re: fclean all