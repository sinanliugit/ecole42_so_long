/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_game_rules.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 15:20:36 by siliu             #+#    #+#             */
/*   Updated: 2026/04/23 16:14:32 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	only_5(char **map)
{
	int	h;
	int	v;

	h = 0;
	v = 0;
	while (map[h])
	{
		v = 0;
		while (map[h][v])
		{
			if (map[h][v] != '1' && map[h][v] != '0' && map[h][v] != 'P'
				&& map[h][v] != 'C' && map[h][v] != 'E')
				return (0);
			v++;
		}
		h++;
	}
	return (1);
}

int	count_player(char **map)
{
	int	i;
	int	w;
	int	count;

	i = 0;
	w = 0;
	count = 0;
	while (map[i])
	{
		w = 0;
		while (map[i][w])
		{
			if (map[i][w] == 'P')
				count++;
			w++;
		}
		i++;
	}
	if (count != 1)
		return (0);
	return (1);
}

int	count_exit(char **map)
{
	int	i;
	int	w;
	int	count;

	i = 0;
	w = 0;
	count = 0;
	while (map[i])
	{
		w = 0;
		while (map[i][w])
		{
			if (map[i][w] == 'E')
				count++;
			w++;
		}
		i++;
	}
	if (count != 1)
		return (0);
	return (1);
}

int	count_collect(char **map)
{
	int	i;
	int	w;
	int	count;

	i = 0;
	w = 0;
	count = 0;
	while (map[i])
	{
		w = 0;
		while (map[i][w])
		{
			if (map[i][w] == 'C')
				count++;
			w++;
		}
		i++;
	}
	if (count < 1)
		return (0);
	return (count);
}
