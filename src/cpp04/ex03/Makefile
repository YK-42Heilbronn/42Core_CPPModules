NAME = materia_toystore

CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
HEADERS = -I./Materia -I./Character -I./MateriaSource

SRCS = Materia/AMateria.cpp Materia/Cure.cpp Materia/Ice.cpp \
Character/Character.cpp MateriaSource/MateriaSource.cpp main.cpp \
utils.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(OBJS) -o $(NAME)

%.o: %.cpp
	@$(CPP) $(CPPFLAGS) $(HEADERS) -c $< -o $@

mem-checks:
	valgrind --leak-check=full --show-leak-kinds=all -s ./$(NAME)

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
