# ***** Color Definition ***** #

RED = \033[91m
YELLOW = \033[33m
GREEN = \033[92m
RESET = \033[0m

# **************************** #

NAME 			= Mediator

# Source Files
SRCS     	= main.cpp \
						course/Course.cpp \
						form/Form.cpp form/CourseFinishedForm.cpp form/NeedCourseCreationForm.cpp \
						form/NeedMoreClassRoomForm.cpp \
						form/SubscriptionToCourseForm.cpp \
						person/Student.cpp person/staff/Staff.cpp person/staff/Headmaster.cpp \
						person/staff/Professor.cpp \
						person/staff/Secretary.cpp \
						room/Room.cpp \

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
