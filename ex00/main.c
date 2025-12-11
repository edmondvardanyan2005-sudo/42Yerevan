/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edmvarda <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 23:31:49 by edmvarda          #+#    #+#             */
/*   Updated: 2025/12/09 15:01:40 by edmvarda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "dict.h"

int	main(int ac, char **av)
{
	int		fd;
	
	init_globals();
	if (ac != 2 && ac != 3)
	{
		write(1, "Error!\n", 7);
		return (0);
	}
	if (ac == 2)
	{		
		if (!is_valid(av[1]))
		{
			write(1, "Error!\n", 7);
			return (0);	
		}
		fd = open("numbers.dict", O_RDONLY);
		solve(fd, av[1]);
	}
	else
	{
		if (!is_valid(av[2]))
		{
			write(1, "Error!\n", 7);
			return (0);	
		}
		fd = open(av[1], O_RDONLY);
		solve(fd, av[2]);
	}
	return (0);
}
