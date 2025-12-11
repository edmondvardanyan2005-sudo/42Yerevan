/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edmvarda <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 23:33:28 by edmvarda          #+#    #+#             */
/*   Updated: 2025/12/09 17:39:23 by edmvarda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "dict.h"

void	count_lines(char *str)
{
	int	i;
	int	l;

	i = 0;
	l = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			l++;
		i++;
	}
	g_lines_len = l + 1;
}

int	is_1000(char *line)
{
	if (line[0] != '1')
		return (0);
	if (line[1] != '0')
		return (0);
	if (line[2] != '0')
		return (0);
	if (line[3] != '0')
                return (0);
	if (line[4] != ':' && line[4] != ' ')
		return (0);
	return (1);
}

void	split(char *str)
{
	int		i;
	int		j;
	int		z;

	i = 0;
	z = 0;
	count_lines(str);
	g_lines = malloc(sizeof(char *) * g_lines_len);
	while (z < g_lines_len)
	{
		j = i;
		while (str[j] != '\n' && str[j])
			j++;
		g_lines[z] = malloc(sizeof(char) * (j - i + 1));
		g_lines[z][j - i] = '\0';
		j = 0;
		while (str[i] != '\n' && str[i])
			g_lines[z][j++] = str[i++];
		i++;
		if (is_1000(g_lines[z]))
			g_1000idx = z;
		z++;
	}
}
