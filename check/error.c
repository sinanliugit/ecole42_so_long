/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 17:31:58 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 14:54:47 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	error_name(void)
{
	write(1, "Error\nname is wrong", 19);
}

void	error_shape(char **map)
{
	write(1, "Error\nmap shape or wall problem", 31);
	ft_free(map);
}

void	error_elements(char **map)
{
	write(1, "Error\nmore than 5 elements or more than one player", 50);
	ft_free(map);
}

void	error_exit(char **map)
{
	write(1, "Error\ncan not find or reach exit", 32);
	ft_free(map);
}

void	error_collect(char **map)
{
	write(1, "Error\ncan not find or reach collectibles", 40);
	ft_free(map);
}
