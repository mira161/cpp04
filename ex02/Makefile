# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: miwehbe <miwehbe@student.42beirut.com>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/12 19:46:11 by miwehbe           #+#    #+#              #
#    Updated: 2026/02/12 19:46:11 by miwehbe          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = abstract_zoo
SRCS = Animal.cpp Cat.cpp Dog.cpp Brain.cpp main.cpp
OBJS= $(SRCS:.cpp=.o)
all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean :
	rm -f $(OBJS)
fclean :clean
	rm -f $(NAME)
re :fclean all
.PHONY: all clean fclean re