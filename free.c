/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-25 01:50:27 by mkharraj          #+#    #+#             */
/*   Updated: 2026-12-25 01:50:27 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

int	free_game(t_game *game)
{
	int	i;

	i = 0;
	if (game->mlx.image.ptr != NULL)
		mlx_destroy_image(game->mlx.mlx_ptr, game->mlx.image.ptr);
	if (game->tex[i].ptr != NULL)
	{
		mlx_destroy_image(game->mlx.mlx_ptr, game->tex[i].ptr);
		i++;
	}
	i = 0;
	if (game->mlx.win_ptr != NULL)
		mlx_destroy_window(game->mlx.mlx_ptr, game->mlx.win_ptr);
	if (game->mlx.mlx_ptr != NULL)
	{
		mlx_destroy_display(game->mlx.mlx_ptr);
		free(game->mlx.mlx_ptr);
	}
	while (game->map && game->map[i] != NULL)
	{
		free(game->map[i]);
		i++;
		if (game->map[i] == NULL)
			free(game->map);
	}
	return (0); // on return un int pour la mlx_hook
}
