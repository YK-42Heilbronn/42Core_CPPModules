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

NAME = megaphone

CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = megaphone.cpp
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
