NAME = animal_brain

CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = AMateria.cpp Cure.cpp Ice.cpp \
Character.cpp MateriaSource.cpp main.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(OBJS) -o $(NAME)

%.o: %.cpp
	@$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
