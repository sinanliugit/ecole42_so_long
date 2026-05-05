/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map_valid.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 15:20:54 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 17:20:44 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	error_ac(void)
{
	write(1, "Error\nac is wrong", 17);
}

t_coords	find_p(char **map)
{
	t_coords	player;
	int			i;
	int			j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
			{
				player.v = j;
				player.h = i;
				return (player);
			}
			j++;
		}
		i++;
	}
	player.v = -1;
	player.h = -1;
	return (player);
}

int	map_valid(char **map, t_coords player)
{
	char	**map_c;
	char	**map_e;
	int		cows;

	if (check_map_shape(map) != 1 || check_walls(map) != 1)
		return (error_shape(map), 0);
	if (only_5(map) != 1 || count_player(map) != 1)
		return (error_elements(map), 0);
	player = find_p(map);
	map_e = copy_map(map);
	if (!map_e)
		return (ft_free(map), 0);
	floodfill(map_e, player.h, player.v);
	if (count_exit(map) != 1 || reach_e(map_e) != 1)
		return (ft_free(map_e), error_exit(map), 0);
	ft_free(map_e);
	map_c = copy_map(map);
	if (!map_c)
		return (ft_free(map), 0);
	floodfill(map_c, player.h, player.v);
	cows = count_collect(map);
	if (cows <= 0 || reach_c(map_c) != 1)
		return (ft_free(map_c), error_collect(map), 0);
	ft_free(map_c);
	return (cows);
}
