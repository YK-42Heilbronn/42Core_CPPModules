NAME = zombie

CPP = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = newZombie.cpp Zombie.cpp randomChump.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(OBJS) -o $(NAME)

%.o:%.cpp
	@$(CPP) -g $(CFLAGS) -c $< -o $@

mem-checks:
	valgrind --leak-check=full --show-leak-kinds=all ./$(NAME)

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

