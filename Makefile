# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/18 01:24:03 by mbuisson          #+#    #+#              #
#    Updated: 2025/08/18 01:24:21 by mbuisson         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = push_swap
CHECKER = checker

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f

SRC_DIR = .

SRCS = algo_turk.c costs.c main.c operations.c operations2.c operations3.c \
parser.c sort.c sort1.c utils.c utils2.c utilscost.c costsperform.c \
push_swap.c utils3.c median.c libft.c ft_split.c

OBJS = $(SRCS:.c=.o)

BONUS_SRCS = algo_turk.c costs.c operations.c operations2.c \
operations3.c parser.c sort.c sort1.c utils.c \
utils2.c utilscost.c costsperform.c push_swap.c \
utils3.c median.c checker_bonus.c gnl_bonus.c gnlutils_bonus.c \
ft_split.c bonusoperations_bonus.c bonusoperations2_bonus.c \
bonusoperations3_bonus.c libft.c \

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

bonus: $(CHECKER) $(NAME)

$(CHECKER): $(BONUS_OBJS)
	$(CC) $(CFLAGS) -o $(CHECKER) $(BONUS_OBJS)

clean:
	$(RM) $(OBJS) $(BONUS_OBJS)

fclean: clean
	$(RM) $(NAME) $(CHECKER)

re: fclean all

.PHONY: all bonus clean fclean re