Pour compiler la minilbx sur fedora utiliser "make -f Makefile.gen CC="gcc -std=gnu17"" pour le forcer a utiliser le standard C17 et pas C23 qui impose fedora, sinon ca compile pas

Pour les tests avant la creation du makefile - > gcc -Wall -Wextra -Werror main.c init.c free.c libft/libft.a minilibx-linux/libmlx.a -lXext -lX11 -lm -o cub3D