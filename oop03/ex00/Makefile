# ***** Color Definition ***** #

RED = \033[91m
YELLOW = \033[33m
GREEN = \033[92m
RESET = \033[0m

# **************************** #

NAME 			= Single

# Source Files
SRCS     	= srcs/main.cpp srcs/Brakes.cpp srcs/Car.cpp srcs/Engine.cpp \
						srcs/Steering.cpp srcs/Transmission.cpp

# Object Files
OBJS 			= $(SRCS:.cpp=.o)

# Compiler and Flags
CXX				= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
RM				= rm -rf

# Targets
all:	$(NAME)

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME):	$(OBJS)
	@echo "$(YELLOW) 🛠️  waiting for compilation...$(RESET)"
	@$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
	@echo "$(GREEN) 🤖  Compiled successful ✴️  $(NAME) ✴️$(RESET)"

# Clean
clean:
	@$(RM) $(OBJS)
	@echo "$(RED) 🗑️  Deleted object files.$(RESET)"

fclean:	clean
	@$(RM) $(NAME)
	@echo "$(RED) 🚽  Deleted ❄️  $(NAME) ❄️$(RESET)"

re: fclean all

.PHONY: all clean fclean re
