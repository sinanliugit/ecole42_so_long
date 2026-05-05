/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reach.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 16:22:35 by siliu             #+#    #+#             */
/*   Updated: 2026/04/23 15:47:03 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	count_map_lines(char **map)
{
	int	i;

	i = 0;
	while (map[i])
		i++;
	return (i);
}

char	**copy_map(char **map)
{
	int		i;
	char	**copymap;

	i = 0;
	copymap = malloc(sizeof(char *) * (count_map_lines(map) + 1));
	if (!copymap)
		return (NULL);
	while (map[i])
	{
		copymap[i] = ft_strdup(map[i]);
		if (!copymap)
			return (ft_free(copymap), NULL);
		i++;
	}
	copymap[i] = NULL;
	return (copymap);
}

void	floodfill(char **copymap, int v, int h)
{
	if (v < 0 || h < 0 || !copymap[v] || !copymap[v][h])
		return ;
	if (copymap[v][h] == '1')
		return ;
	copymap[v][h] = '1';
	floodfill(copymap, v + 1, h);
	floodfill(copymap, v - 1, h);
	floodfill(copymap, v, h + 1);
	floodfill(copymap, v, h - 1);
}

int	reach_c(char **copymap)
{
	int	i;
	int	j;

	i = 0;
	while (copymap[i])
	{
		j = 0;
		while (copymap[i][j])
		{
			if (copymap[i][j] == 'C')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	reach_e(char **copymap)
{
	int	i;
	int	j;

	i = 0;
	while (copymap[i])
	{
		j = 0;
		while (copymap[i][j])
		{
			if (copymap[i][j] == 'E')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
