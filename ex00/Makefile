NAME = whatever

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
	@rm -f $(NAME) *.o

re: fclean all