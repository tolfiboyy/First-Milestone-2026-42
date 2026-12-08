/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolfiboyy <tolfiboyy@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 09:32:13 by tolfiboyy          #+#    #+#             */
/*   Updated: 2026/05/11 17:11:43 by tolfiboyy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*clean_stock(char *stock)
{
	char	*newstock;
	long	i;
	char	*tmp;

	i = 0;
	while (stock[i] && stock[i] != '\n')
		i++;
	if (stock[0] == '\0')
	{
		free(stock);
		return (NULL);
	}
	if (stock[i] == '\n')
		i++;
	newstock = malloc(sizeof(char) * (ft_strlen(stock) - i + 1));
	if (!newstock)
		return (NULL);
	tmp = newstock;
	while (stock[i])
		*tmp++ = stock[i++];
	*tmp = '\0';
	free(stock);
	return (newstock);
}

char	*extract_line(char *stock)
{
	char	*line;
	char	*tmp;
	long	i;

	i = 0;
	if (!stock || stock[0] == '\0')
		return (NULL);
	while (stock[i] && stock[i] != '\n')
		i++;
	if (stock[i] == '\n')
		i++;
	line = malloc(sizeof(char) * (i + 1));
	if (!line)
		return (NULL);
	tmp = line;
	while (*stock && *stock != '\n')
		*tmp++ = *stock++;
	if (*stock == '\n')
		*tmp++ = '\n';
	*tmp = '\0';
	return (line);
}

char	*read_n_fill(int fd, char *stock)
{
	char	*buffer;
	long	b_read;
	char	*tmp;

	b_read = 1;
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	while (!is_it_newline(stock) && b_read > 0)
	{
		b_read = read(fd, buffer, BUFFER_SIZE);
		if (b_read < 0)
		{
			free(buffer);
			return (NULL);
		}
		buffer[b_read] = '\0';
		tmp = stock;
		stock = ft_strjoin(stock, buffer);
		free(tmp);
	}
	free(buffer);
	return (stock);
}

char	*get_next_line(int fd)
{
	static char	*stock;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stock = read_n_fill(fd, stock);
	if (!stock)
		return (NULL);
	line = extract_line(stock);
	stock = clean_stock(stock);
	return (line);
}

// int	main(void)
// {
// 	char	*line;
// 	int		fd;

// 	fd = open("txt.txt", O_RDONLY);
// 	if (fd < 0)
// 		return (1);
// 	line = NULL;
// 	while ((line = get_next_line(fd)) != NULL)
// 	{
// 		printf("[%s", line);
// 		free(line);
// 	}
// 	if (line == NULL)
// 		printf("NULL\n");
// 	close(fd);
// 	return (0);
// }
