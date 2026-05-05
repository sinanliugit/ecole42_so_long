/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keyhook.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 17:23:10 by siliu             #+#    #+#             */
/*   Updated: 2026/04/28 18:21:24 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	key_handler(int keycode, t_game *game)
{
	if (keycode == 65307)
		clean_game(game);
	else if (keycode == 65362)
		move_up(game);
	else if (keycode == 65364)
		move_down(game);
	else if (keycode == 65361)
		move_left(game);
	else if (keycode == 65363)
		move_right(game);
	return (0);
}

int	key_handler_wrapper(int keycode, void *param)
{
	return (key_handler(keycode, param));
}
