/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 15:26:01 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 18:21:18 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	main(int ac, char **av)
{
	t_game	*game;

	if (ac != 2)
		return (error_ac(), 1);
	if (check_name(av[1]) != 1)
		return (error_name(), 1);
	game = malloc(sizeof(t_game));
	if (!game)
		return (1);
	game->win = 0;
	game->map = read_map(av[1]);
	if (!game->map)
		return (free(game), 1);
	game->player = find_p(game->map);
	game->collectibles = map_valid(game->map, game->player);
	if (!game->collectibles)
		return (free(game), 1);
	init_window(game);
	load_sprites(game);
	mlx_hook(game->win, 17, 0, (void *)clean_game, game);
	mlx_key_hook(game->win, key_handler_wrapper, game);
	render_all(game);
	mlx_loop(game->mlx);
	return (0);
}
