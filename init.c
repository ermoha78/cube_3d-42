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

void	init_test_data(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	game->mapheight = 32;
	game->maplength = 32;
	game->map = malloc(sizeof(char *) * (game->mapheight + 1));
	game->map[game->mapheight] = NULL;
	while (i < game->mapheight)
	{
		j = 0;
		game->map[i] = malloc(sizeof(char) * (game->maplength + 1));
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
	game->mlx.mlx_ptr = mlx_init();
	if (game->mlx.mlx_ptr == NULL)
		return ;
	game->mlx.win_ptr = mlx_new_window(game->mlx.mlx_ptr,
			game->maplength, game->mapheight, "Cube3D");
	//quelque chose pour recuperer les adresses des assets mlx get data...

}
