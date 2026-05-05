/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map_basic.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 15:20:42 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 17:47:42 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	check_name(char *file)
{
	int	len;

	if (!file)
		return (0);
	len = ft_strlen(file);
	while (len > 0 && (file[len - 1] == '\n' || file[len - 1] == ' '))
		len--;
	if (len < 4)
		return (0);
	if (ft_strncmp(&file[len - 4], ".ber", 4) != 0)
		return (0);
	return (1);
}

int	check_map_shape(char **map)
{
	int		i;
	size_t	linelen;

	if (!map || !map[0])
		return (0);
	linelen = ft_strlen(map[0]);
	i = 0;
	while (map[i])
	{
		if (ft_strlen(map[i]) != linelen)
			return (0);
		i++;
	}
	return (1);
}

int	check_walls(char **map)
{
	int	x;
	int	y;
	int	lines;

	x = 0;
	y = 0;
	lines = 0;
	while (map[lines])
		lines++;
	lines--;
	while (map[0][x] && map[lines][x])
	{
		if (map[0][x] != '1' || map[lines][x] != '1')
			return (0);
		x++;
	}
	while (y < lines)
	{
		if (map[y][0] != '1' || map[y][ft_strlen(map[0]) - 1] != '1')
			return (0);
		y++;
	}
	return (1);
}
