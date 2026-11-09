NAME = abstract_animal

CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = AAnimal.cpp Cat.cpp Dog.cpp Brain.cpp main.cpp \
utils.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(OBJS) -o $(NAME)

%.o: %.cpp
	@$(CPP) $(CPPFLAGS) -c $< -o $@

mem-checks:
	valgrind --leak-check=full --show-leak-kinds=all ./$(NAME)

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
