/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 16:33:16 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 17:48:17 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"
#define IMG_SIZE 32

void	init_window(t_game *game)
{
	int	i;

	game->alien = NULL;
	game->cow = NULL;
	game->wall = NULL;
	game->floor = NULL;
	game->exit = NULL;
	game->moves = 0;
	game->mlx = mlx_init();
	if (!game->mlx)
	{
		write(1, "Error\nMLX\n", 11);
		clean_game(game);
	}
	i = 0;
	while (game->map[i])
		i++;
	game->map_height = i;
	game->map_len = ft_strlen(game->map[0]);
	game->win_len = (game->map_len) * 32;
	game->win_width = (game->map_height) * 32;
	game->win = mlx_new_window(game->mlx, game->win_len, game->win_width,
			"so_long");
	if (!game->win)
		clean_game(game);
}

void	load_sprites(t_game *game)
{
	int	size;

	size = IMG_SIZE;
	game->alien = mlx_xpm_file_to_image(game->mlx, ALIEN, &size, &size);
	game->cow = mlx_xpm_file_to_image(game->mlx, COW, &size, &size);
	game->wall = mlx_xpm_file_to_image(game->mlx, WALL, &size, &size);
	game->floor = mlx_xpm_file_to_image(game->mlx, FLOOR, &size, &size);
	game->exit = mlx_xpm_file_to_image(game->mlx, EXIT, &size, &size);
	if (!game->alien || !game->cow || !game->wall || !game->floor
		|| !game->exit)
	{
		write(2, "Error\nSprite load failed\n", 25);
		clean_game(game);
		exit(1);
	}
}

void	render_sprites(t_game *game, int i, int j)
{
	int	x;
	int	y;

	x = j * 32;
	y = i * 32;
	mlx_put_image_to_window(game->mlx, game->win, game->floor, x, y);
	if (game->map[i][j] == '1')
		mlx_put_image_to_window(game->mlx, game->win, game->wall, x, y);
	else if (game->map[i][j] == 'C')
		mlx_put_image_to_window(game->mlx, game->win, game->cow, x, y);
	else if (game->map[i][j] == 'E')
		mlx_put_image_to_window(game->mlx, game->win, game->exit, x, y);
}

void	render_player(t_game *game)
{
	int	x;
	int	y;

	x = game->player.v * 32;
	y = game->player.h * 32;
	mlx_put_image_to_window(game->mlx, game->win, game->alien, x, y);
}

void	render_all(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			render_sprites(game, i, j);
			j++;
		}
		i++;
	}
	render_player(game);
}
