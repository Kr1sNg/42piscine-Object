# ***** Color Definition ***** #

RED = \033[91m
YELLOW = \033[33m
GREEN = \033[92m
RESET = \033[0m

# **************************** #

NAME 			= Practice_Bonus

# Source Files
SRCS     	= srcs/main.cpp srcs/Hammer.cpp srcs/Shovel.cpp srcs/Tool.cpp \
						srcs/Worker.cpp srcs/Workshop.cpp

# Object Files
OBJS 			= $(SRCS:.cpp=.o)

# Compiler and Flags
CXX				= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
RM				= rm -rf

# Targets
all:	$(NAME)
bonus: all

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

.PHONY: all clean fclean re bonus
