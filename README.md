*This project has been created as part of the 42 curriculum by siliu.*

**Description:**
This project is a 2D game which the player will find all the collectibles and then exit.
Player image: Cat
Collectible image: poisonous frog
Exit: Home

on the way of looking for frogs, she could pass home and collect, then back home.

Game elements:
1 player;
at least 1 collectible;
1 exit;

**Instructions:**
The project includes 5 main folders, plus header and makefile.

1.CHECK
In this folder, I parsed the map with GNL function, and checked mao and game rules to ensure this is a valid map shape and enough game sprites; Plus, the copymap and flood fill part are also here to ensure the map is reachable by the player position.

ps:Errors are dealed here too.

2.GAME
This part , I mainly dealed  initializing the window, render all sprites and key hook, and moving functions, all the functions are linked to minilibx.

3.MAPS
A few maps that to test,feel free to modify.

4.SRC
Here includs main.c and other useful fucntions like gnl.

5.Textures
Ignore the names , cause they are not linked to the image content, cause it has too many things to change in the project.

**Resources:**

New MLX:
https://github.com/42paris/minilibx-linux.git

Issue fix about cast mlx_hook:
https://github.com/42paris/minilibx-linux/issues/87
