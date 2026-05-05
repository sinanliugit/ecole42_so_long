/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 18:03:08 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 14:12:09 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	move_count(t_game *game)
{
	game->moves++;
}

void	move_up(t_game *game)
{
	int	new_y;
	int	x;

	x = game->player.v;
	new_y = game->player.h - 1;
	if (new_y < 0 || game->map[new_y][x] == '1')
		return ;
	if (game->map[new_y][x] == 'C')
	{
		game->collectibles--;
		game->map[new_y][x] = '0';
	}
	if (game->map[new_y][x] == 'E')
	{
		if (game->collectibles == 0)
			refact_writing(game);
	}
	game->player.h = new_y;
	move_count(game);
	ft_putnbr(game->moves);
	write(1, "\n", 1);
	render_all(game);
}

void	move_down(t_game *game)
{
	int	new_y;
	int	x;

	x = game->player.v;
	new_y = game->player.h + 1;
	if (game->map[new_y][x] == '1')
		return ;
	if (game->map[new_y][x] == 'C')
	{
		game->collectibles--;
		game->map[new_y][x] = '0';
	}
	if (game->map[new_y][x] == 'E')
		if (game->collectibles == 0)
			refact_writing(game);
	game->player.h = new_y;
	move_count(game);
	ft_putnbr(game->moves);
	write(1, "\n", 1);
	render_all(game);
}

void	move_left(t_game *game)
{
	int	new_x;
	int	y;

	new_x = game->player.v - 1;
	y = game->player.h;
	if (new_x < 0 || game->map[y][new_x] == '1')
		return ;
	if (game->map[y][new_x] == 'C')
	{
		game->collectibles--;
		game->map[y][new_x] = '0';
	}
	if (game->map[y][new_x] == 'E')
		if (game->collectibles == 0)
			refact_writing(game);
	game->player.v = new_x;
	move_count(game);
	ft_putnbr(game->moves);
	write(1, "\n", 1);
	render_all(game);
}

void	move_right(t_game *game)
{
	int	new_x;
	int	y;

	new_x = game->player.v + 1;
	y = game->player.h;
	if (game->map[y][new_x] == '1')
		return ;
	if (game->map[y][new_x] == 'C')
	{
		game->collectibles--;
		game->map[y][new_x] = '0';
	}
	if (game->map[y][new_x] == 'E')
		if (game->collectibles == 0)
			refact_writing(game);
	game->player.v = new_x;
	move_count(game);
	ft_putnbr(game->moves);
	write(1, "\n", 1);
	render_all(game);
}
