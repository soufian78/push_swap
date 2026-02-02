# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: skabny <marvin@42.fr>                      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/27 02:07:46 by skabny            #+#    #+#              #
#    Updated: 2025/12/28 11:05:55 by skabny           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

BONUS_NAME = checker

CC = cc

CFLAGS = -Wall -Wextra -Werror -g

RM = rm -f

SRC = ft_atoi.c ft_split.c error.c list_utils.c max_min.c rotate.c \
	index_cost.c target.c main.c sort_three.c op_s.c op_p.c op_r.c \
	op_rr.c parse.c sort.c

BONUS = ft_atoi.c ft_split.c error.c list_utils.c max_min.c rotate.c \
		index_cost.c target.c  sort_three.c op_s_bonus.c op_p_bonus.c \
		op_r_bonus.c op_rr_bonus.c parse.c get_next_line/get_next_line.c \
		get_next_line/get_next_line_utils.c push_swap_bonus.c

OBJ = $(SRC:.c=.o)

OBJB = $(BONUS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJB)
	$(CC) $(CFLAGS) $(OBJB) -o $(BONUS_NAME)

clean : 
	$(RM) $(OBJ) $(OBJB)

fclean : clean
	$(RM) $(NAME) $(BONUS_NAME)

re : fclean all bonus

.PHONY : all clean fclean re bonus
