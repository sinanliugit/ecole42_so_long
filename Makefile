NAME = so_long

CC = cc
CFLAGS = -Wall -Wextra -Werror 
INCLUDES = -Iincludes

MLX_DIR            = minilibx-linux
MLX                = $(MLX_DIR)/libmlx.a
MLX_FLAGS        = -L $(MLX_DIR) -lmlx -lXext -lX11 -lm

SRC = 	check/check_game_rules.c check/check_map_basic.c check/check_map_valid.c check/error.c check/reach.c  check/parse_map.c\
		src/gnl.c src/gnl_utils.c src/main.c src/utils.c\
		game/keyhook.c game/load.c game/move.c game/game_utils.c

OBJS = ${SRC:.c=.o}

all: ${NAME}

${NAME} : ${OBJS}
		make -C $(MLX_DIR)
		${CC} ${CFLAGS} ${OBJS} ${MLX} ${MLX_FLAGS} -o ${NAME}
%.o: %.c
	${CC} ${CFLAGS} ${INCLUDES} -c $< -o $@
clean :
		rm -f ${OBJS}

fclean : clean
		rm -f ${NAME}

re : fclean all

.PHONY: all clean fclean re