# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vjan-nie <vjan-nie@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 18:42:12 by vjan-nie          #+#    #+#              #
#    Updated: 2025/12/16 17:03:22 by vjan-nie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	zombie

SRC		=	main.cpp Zombie.cpp newZombie.cpp randomChump.cpp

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
