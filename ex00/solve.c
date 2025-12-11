/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edmvarda <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 23:32:59 by edmvarda          #+#    #+#             */
/*   Updated: 2025/12/09 17:41:14 by edmvarda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "dict.h"

int	len(char *num)
{
	int	n;

	n = 0;
	while (num[n])
		n++;
	return (n);
}

int	is_zero(char *num)
{
	int i;

	i = 0;
	while(num[i])
	{
		if (num[i] != '0')
			return 0;
		i++;
	}
	return 1;
}
void	print_rank(char *line)
{
	int	i;

	i = 0;
	while (line[i] && line[i] != ':')
		i++;
	i++;
	while (line[i] && line[i] == ' ')
		i++;
	while (line[i])
	{
		write(1, &line[i], 1);
		i++;
	}
}

void	print_trio(const char trio[3])
{
	if (trio[0] != '0')
	{
		print_rank(g_lines[trio[0] - '0']);
		write(1, " ", 1);
		print_rank(g_lines[g_1000idx - 1]);
		write(1, " ", 1);
	}
	if (trio[1] != '0')
	{
		if (trio[1] == '1')
		{
			print_rank(g_lines[(trio[2] - '0') + 10]);
			return ;
		}
		else
			print_rank(g_lines[(trio[1] - '0') + 18]);
		write(1, " ", 1);
	}
	if (trio[2] != '0')
		print_rank(g_lines[(trio[2] - '0')]);
}

void	mitqy(char *num)
{
	char	str3[3];
	int		count;
	int		plus;
	int		i;

	plus = g_1000idx - 2;
	count = (len(num)) / 3;
	i = 0;
	while (count > 1)
	{
		str3[0] = num[i++];
		str3[1] = num[i++];
		str3[2] = num[i++];
		print_trio(str3);
		write(1, " ", 1);
		print_rank(g_lines[count + plus]);
		write(1, " ", 1);
		count--;
	}
	str3[0] = num[i++];
	str3[1] = num[i++];
	str3[2] = num[i++];
	print_trio(str3);
}

void	solve(int fd, char *num)
{
	int		l;
	int		i;
	int		j;
	char	*n;
	char	str[2000];


	l = len(num);
	i = 3 - (l % 3);
	if(i == 3)
		i = 0;
	n = malloc(sizeof(char) * (l + i + 1));
	if (!n)
	{
		close(fd);
		return ;
	}
	j = 0;
	while (j < i)
              n[j++] = '0';
	j = 0;
	while (num[j])
		n[i++] = num[j++];
	n[i] = '\0';
	str[read(fd, str, 2000)] = '\0';
	close(fd);
	split(str);
	if(is_zero(num))
	{
		print_rank(g_lines[0]);
		free_g_lines();
		free(n);
		return;
	}
	mitqy(n);
	free_g_lines();
	free(n);
}
