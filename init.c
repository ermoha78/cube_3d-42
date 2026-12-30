/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 01:50:15 by mkharraj          #+#    #+#             */
/*   Updated: 2026-12-25 01:50:15 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

void	init_data(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	game->mapheight = 8;
	game->maplength = 8;
	// allocation de memoire pour la map avant de la remplir/fill avec la map du fichier .cub
	game->map = malloc(sizeof(char *) * (game->mapheight + 1));
	if (game->map == NULL)
		return ;
	game->map[game->mapheight] = NULL;
	while (i < game->mapheight)
	{
		j = 0;
		game->map[i] = malloc(sizeof(char) * (game->maplength + 1));
		if (game->map[i] == NULL)
			return ;// penser a une fonction pour liberer tout ce qui a etait allouee avant (boucle de i a 0)
		while (j < (game->maplength))
		{
			game->map[i][j] = '0';
			j++;
		}
		game->map[i][j] = '\0';
		i++;
	}
	game->player.dir_x = 0;
	game->player.dir_y = -1;
	game->player.plane_x = 0.66;
	game->player.plane_y = 0;
	game->player.pos_x = 3.5;
	game->player.pos_y = 3.5;
	game->floor_rgb = 0x00000000;
	game->roof_rgb = 0x00FFFFFF;
	// Map brute pour tester
	game->map[0] = "11111111";
	game->map[1] = "10001001";
	game->map[2] = "10000101";
	game->map[3] = "10000001";
	game->map[4] = "10000001";
	game->map[5] = "10000001";
	game->map[6] = "10000001";
	game->map[7] = "11111111";
}

int	init_mlx_test_data(t_game *game)
{
	game->mlx.mlx_ptr = mlx_init();
	if (game->mlx.mlx_ptr == NULL)
		return (1);
	game->mlx.win_ptr = mlx_new_window(game->mlx.mlx_ptr,
			WIN_W, WIN_H, "Cube3D");
	if (game->mlx.win_ptr == NULL)
		return (1);
	game->mlx.image.ptr = mlx_new_image(game->mlx.mlx_ptr,
			WIN_W, WIN_H);
	if (game->mlx.image.ptr == NULL)
		return (1);
	game->mlx.image.addr = mlx_get_data_addr(game->mlx.image.ptr,
			&game->mlx.image.bpp, &game->mlx.image.line_len,
			&game->mlx.image.endian);
	if (game->mlx.image.addr == NULL)
		return (1);
	return (0);
	//quelque chose pour recuperer les adresses des assets mlx get data...
	//maybe return int pour gerer les erreurs et tout nettoyer sans leaks
}

void	ft_put_pixel(t_image *image, int x, int y, int rgb)
{
	char	*dest;

	if ((x < 0 || x >= WIN_W) || (y < 0 || y >= WIN_H))
		return ;
	dest = image->addr + (y * image->line_len + x
			* (image->bpp / 8));
	*(unsigned int *)dest = rgb; // caster pour lire 4 bytes et non 1 (char *);
	
}
