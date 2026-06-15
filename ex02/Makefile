NAME = Array

all: $(NAME)

$(NAME):
	@echo "Compiling $(NAME)..."
	@clang++ -Wall -Wextra -Werror -std=c++98 main.cpp -o $(NAME)
	@echo "Done!"

clean:
	@echo "Removing *.o..."
	@rm -f *.o

fclean: clean
	@echo "Removing $(NAME)..."
	@rm -f $(NAME)

re: fclean all

PHONY: all clean fclean re