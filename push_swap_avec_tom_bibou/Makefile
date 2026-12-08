# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lucifer <lucifer@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/23 14:09:36 by lucifer          #+#    #+#              #
#    Updated: 2026/05/12 11:07:01 by lucifer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SOURCES = $(wildcard *.c)

OBJECTS = $(SOURCES:.c=.o)

NAME = push_swap.a
CC = gcc
CFLAGS = -Wall -Wextra -Werror

# Compilation des fichiers .c en .o
# $< -> Premier element des pr
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

#Construction de la lib avec ar.
#rcs sont ses parametres
$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

all: $(NAME)

# Nettoyage des fichiers objets
clean:
	rm -f $(OBJECTS)

# Nettoyage complet (fichiers objets et exécutable)
fclean: clean
	rm -f $(NAME)

# Refaire la compilation
re: fclean all

# Déclaration des cibles phony
.PHONY: all clean fclean re
