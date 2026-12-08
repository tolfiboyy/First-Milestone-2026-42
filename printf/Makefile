# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/01 14:09:14 by tolfiboyy          #+#    #+#              #
#    Updated: 2026/05/07 12:15:08 by tolfiboyy         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
ARchive = ar
ARchiveFLAGS = rcs

SRCS = ft_printf.c \
	ft_putchar.c \
	ft_putstr.c \
	ft_putnbr.c \
	ft_putunbr.c \
	ft_puthexa.c

OBJECTS = $(SRCS:.c=.o)

INC = .

all:	$(NAME)

$(NAME):	$(OBJECTS)
	$(ARchive) $(ARchiveFLAGS) $(NAME) $(OBJECTS)

%.o:	%.c
	$(CC) $(CFLAGS) -I $(INC) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY: clean all fclean re
