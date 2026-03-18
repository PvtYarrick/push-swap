# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/28 16:40:25 by gregueir          #+#    #+#              #
#    Updated: 2025/07/28 16:40:30 by gregueir         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Output Colors
CLR_RMV		:= \033[0m
RED		    := \033[1;31m
GREEN		:= \033[1;32m
YELLOW		:= \033[1;33m
BLUE		:= \033[1;34m
CYAN 		:= \033[1;36m

# Global Config
NAME		= push_swap
SRC_FILES	= push_swap.c ft_split_utils.c ft_split.c list_management.c \
				push_swap_utils.c memory_utils.c push_swap_input_parsing.c \
				stack_utils.c stack_push.c stack_swap.c stack_rotate.c \
				sorting_algo.c update_lists.c update_lists_aux.c sorting_algo_aux.c \
				sorting_algo_pusher.c sorting_algo_small.c

HEADER		= push_swap.h

OBJS		= $(SRC:%.c=%.o)
CFLAGS		= -Wall -Wextra -Werror -g
CC			= cc

SRC			= $(SRC_FILES)

OBJS		= $(SRC:%.c=%.o)

all: $(NAME)

$(NAME): $(OBJS) $(HEADER)
	@echo "$(GREEN)Compilation ${CLR_RMV}of ${YELLOW}$(NAME) ${CLR_RMV}..."
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)$(NAME) created ✓${CLR_RMV}"

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

norme: clean
	@norminette $(SRC)

.PHONY: all clean fclean re
