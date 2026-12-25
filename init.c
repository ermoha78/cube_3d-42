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

void	*init_test_data(t_game *game)
{
	game->mapheight = 0;
	game->maplength = 0;
	game->map[8][8];
	game->player.pos_x = 3.5;
	game->player.pos_y = 3.5;
	game->player.dir_x = 1;
	game->player.dir_y = 1;

}

void	*init_mlx_test_data(t_game *game)
{
	game->mlx.mlx_ptr = mlx_init();
	game->mlx.win_ptr = mlx_new_window(game->mlx.mlx_ptr,
			game->maplength, game->mapheight, "Cube3D");

}
