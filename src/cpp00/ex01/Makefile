# Name=megaphone

# CPP=c++
# CPPFLAGS= -Wall -Wextra -Werror -std=c++98

# SRCS= megaphone.cpp
# OBJS= $(SRCS:.cpp=.o)

# %.o: %.cpp
# 	@$(CPP) $(CPPFLAGS) -c $< -o $@

# $(NAME): $(OBJS)
# 	@$(CPP) $(OBJS) -o $(NAME)

# all: $(NAME)

# re: fclean all

# clean:
# 	@rm -f $(OBJS)

# fclean: clean
# 	@rm -f $(NAME)

# .PHONY: re fclean clean

NAME = phonebook

CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
CLASSE_DIR = classes/

SRCS = parser.cpp utils.cpp phonebook.cpp
RAW_CLASSES_SRCS = contact.cpp phonebook.cpp
CLASSES_SRCS = $(addprefix $(CLASSE_DIR), $(RAW_CLASSES_SRCS))
OBJS = $(SRCS:.cpp=.o)
CLASSES_OBJS = $(CLASSES_SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS) $(CLASSES_OBJS)
	@$(CPP) $(OBJS) $(CLASSES_OBJS) -o $(NAME)

%.o: %.cpp
	@$(CPP) -g $(CPPFLAGS) -c $< -o $@

mem-checks:
	valgrind --leak-check=full --show-leak-kinds=all ./$(NAME)

clean:
	@rm -f $(OBJS) $(CLASSES_OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
