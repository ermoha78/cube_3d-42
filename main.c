/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cube_3d.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-29 02:24:17 by mkharraj          #+#    #+#             */
/*   Updated: 2026-11-29 02:24:17 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

void	init_graphique(t_game *game)
{
}

int	main(int argc, char **argv)
{
	t_game	game;

	ft_bzero(&game, sizeof(t_game)); // pour etre sure que toute la zone memoire est NULL
	init_data(&game);
	if (init_mlx_test_data(&game) != 0)
	{
		free_game(&game);
		return (1);
	}
}
