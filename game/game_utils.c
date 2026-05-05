/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 13:35:24 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 17:51:06 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	refact_writing(t_game *game)
{
	write(1, "finished in: ", 13);
	ft_putnbr(game->moves + 1);
	write(1, "moves\n", 6);
	clean_game(game);
}

void	ft_free(char **map)
{
	int	i;

	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	clean_game(t_game *game)
{
	if (!game)
		return ;
	if (game->win)
		mlx_destroy_window(game->mlx, game->win);
	if (game->map)
		ft_free(game->map);
	if (game->alien)
		mlx_destroy_image(game->mlx, game->alien);
	if (game->cow)
		mlx_destroy_image(game->mlx, game->cow);
	if (game->exit)
		mlx_destroy_image(game->mlx, game->exit);
	if (game->wall)
		mlx_destroy_image(game->mlx, game->wall);
	if (game->floor)
		mlx_destroy_image(game->mlx, game->floor);
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
	free(game);
	exit(0);
}
