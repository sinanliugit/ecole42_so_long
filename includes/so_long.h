/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <siliu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 15:22:17 by username          #+#    #+#             */
/*   Updated: 2026/04/28 18:20:19 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "../minilibx-linux/mlx.h"
# include <fcntl.h>
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define ALIEN "textures/alien.xpm"
# define COW "textures/cow.xpm"
# define WALL "textures/wall.xpm"
# define FLOOR "textures/floor.xpm"
# define EXIT "textures/exit.xpm"

//定义坐标结构体
typedef struct s_coords
{
	int			v;
	int			h;
}				t_coords;

//定义变量结构体
typedef struct s_game
{
	t_coords	player;
	char		**map;
	void		*wall;
	void		*floor;
	void		*alien;
	void		*cow;
	void		*exit;
	void		*mlx;
	void		*win;
	int			win_len;
	int			win_width;
	int			map_len;
	int			map_height;
	int			moves;
	int			collectibles;
}				t_game;

// check_game_rules
int				only_5(char **map);
int				count_player(char **map);
int				count_exit(char **map);
int				count_collect(char **map);

// check_map_basic
void			error_ac(void);
int				check_name(char *file);
int				check_map_shape(char **map);
int				check_walls(char **map);

// check map_valid
t_coords		find_p(char **map);
void			ft_free(char **map);
int				map_valid(char **map, t_coords player);

// error
void			error_name(void);
void			error_shape(char **map);
void			error_elements(char **map);
void			error_exit(char **map);
void			error_collect(char **map);

// parse_map
int				count_lines(char *filename);
char			*trim_newline(char *line);
char			**read_map(char *filename);

// reach
int				count_map_lines(char **map);
char			**copy_map(char **map);
void			floodfill(char **copymap, int v, int h);
int				reach_c(char **copymap);
int				reach_e(char **copymap);

// game_utils
void			refact_writing(t_game *game);
void			ft_free(char **map);
int				closing_things(void *param);
void			clean_game(t_game *game);

// keyhook
int				key_handler(int keycode, t_game *game);
int				key_handler_wrapper(int keycode, void *param);

// load
void			init_window(t_game *game);
void			load_sprites(t_game *game);
void			render_sprites(t_game *game, int i, int j);
void			render_player(t_game *game);
void			render_all(t_game *game);

// move
void			move_count(t_game *game);
void			move_up(t_game *game);
void			move_down(t_game *game);
void			move_left(t_game *game);
void			move_right(t_game *game);

// gnl_utils
size_t			ft_strlen(const char *str);
void			*ft_calloc(size_t count, size_t size);
char			*ft_strchr(const char *s, int c);
char			*ft_strdup(const char *s1);
char			*ft_strjoin(char *s1, char const *s2, int nbyte);

// gnl
size_t			ft_strlen_mod(const char *str);
char			*free_function(char *tab, char *str);
char			*read_function(int fd, char *tab);
char			*find_newline(char *tab, int i);
char			*get_next_line(int fd);

// utils
int				ft_strncmp(const char *s1, const char *s2, size_t n);
void			ft_putnbr(int nb);

#endif
