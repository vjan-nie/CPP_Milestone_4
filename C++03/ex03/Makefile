# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 18:42:12 by vjan-nie          #+#    #+#              #
#    Updated: 2025/12/18 14:10:49 by vjan-nie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	diamondtrap

SRC		=	main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp

OBJ		=	$(SRC:.cpp=.o)

CC		=	c++

STD		=	-std=c++98

FLAGS	=	-Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(STD) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) $(STD) $(FLAGS) -c $< -o $@
	
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
