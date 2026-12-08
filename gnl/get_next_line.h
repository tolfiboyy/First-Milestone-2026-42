/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 12:01:55 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/07 12:03:57 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <fcntl.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);
char	*read_n_fill(int fd, char *stock);
char	*extract_line(char *stock);
char	*clean_stock(char *stock);
size_t	ft_strlen(const char *str);
int		is_it_newline(char *s);
char	*ft_strjoin(char const *s1, char const *s2);

#endif
