NAME = main

CPP = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(OBJS) -o $(NAME)

%.o:%.cpp
	@$(CPP) -g $(CFLAGS) -c $< -o $@

mem-checks:
	valgrind --leak-check=full --show-leak-kinds=all ./$(NAME) test_file text __

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

