/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edmvarda <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 23:30:12 by edmvarda          #+#    #+#             */
/*   Updated: 2025/12/09 16:01:29 by edmvarda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DICT_H
# define DICT_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

extern int	g_lines_len;
extern char	**g_lines;
extern int	g_1000idx;
int is_valid(char *num);
void init_globals(void);
int		len(char *num);
void	solve(int fd, char *num);
void		count_lines(char *str);
void	split(char *str);
int		is_1000(char *line);
void	mitqy(char *num);
void	print_rank(char *line);
void    free_g_lines();

#endif
