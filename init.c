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

//version modulable
void	init_data(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	game->mapheight = 32;
	game->maplength = 32;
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
	game->player.pos_x = 3.5;
	game->player.pos_y = 3.5;
	game->player.dir_x = 1;
	game->player.dir_y = 1;

}

void	init_mlx_test_data(t_game *game)
{
	ft_bzero(game, sizeof(t_game)); // pour etre sure que toute la zone memoire est NULL
	game->mlx.mlx_ptr = mlx_init();
	if (game->mlx.mlx_ptr == NULL)
		return ;
	game->mlx.win_ptr = mlx_new_window(game->mlx.mlx_ptr,
			WIN_W, WIN_H, "Cube3D");
	if (game->mlx.win_ptr == NULL)
		return ;
	game->mlx.image.ptr = mlx_new_image(game->mlx.mlx_ptr,
			WIN_W, WIN_H);
	if (game->mlx.image.ptr == NULL)
		return ;
	game->mlx.image.addr = mlx_get_data_addr(game->mlx.image.ptr,
			game->mlx.image.bpp, game->mlx.image.line_len,
			game->mlx.image.endian);
	if (game->mlx.image.addr == NULL)
		return ;
		

	//quelque chose pour recuperer les adresses des assets mlx get data...
	//maybe return int pour gerer les erreurs et tout nettoyer sans leaks
}
