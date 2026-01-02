# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 18:42:12 by vjan-nie          #+#    #+#              #
#    Updated: 2025/12/18 21:38:53 by vjan-nie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	animal

SRC_DIR	=	src
INC_DIR	=	include
OBJ_DIR	=	obj

SRC	=	$(SRC_DIR)/main.cpp \
		$(SRC_DIR)/Animal.cpp \
		$(SRC_DIR)/Cat.cpp \
		$(SRC_DIR)/Dog.cpp \
		$(SRC_DIR)/WrongAnimal.cpp \
		$(SRC_DIR)/WrongCat.cpp

OBJ	=	$(SRC:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

CC		= c++
STD		= -std=c++98
FLAGS	= -Wall -Wextra -Werror
INC		= -I$(INC_DIR)

all:	$(NAME)

$(NAME):	$(OBJ)
	$(CC) $(STD) $(FLAGS) $(INC) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o:	$(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CC) $(STD) $(FLAGS) $(INC) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
