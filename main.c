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

int	close_game(t_game *game)
{
	mlx_loop_end(game->mlx.mlx_ptr);
	return (0);
}

int ft_keypress(int kcode, t_game *game)
{
	if (kcode == ) // keycode pour close en appelant 
	{
	}
	if (kcode == ) // x4 pour WASD
	{	
	}
}

int	main(int argc, char **argv)
{
	t_game	game;

	(void)argv;
	if (argc > 1)
	{
		ft_bzero(&game, sizeof(t_game)); // pour etre sure que toute la zone memoire est NULL
		init_data(&game);
		if (init_mlx_test_data(&game) != 0)
		{
			free_game(&game);
			return (1);
		}
		mlx_hook(game.mlx.win_ptr, 1, 1L << 0, ft_keypress(), &game); // pour le mouvement
		mlx_hook(game.mlx.win_ptr, 17, 1L << 17, ft_keypress(), &game); // DestroyNotify ou 17 
		mlx_loop_hook(game.mlx.mlx_ptr, "fonction graphique pour mettre limage", &game); // Boucle pour le rendu graphique a faire
		mlx_loop(&game)
		//le free uniquement apres le mlx_loop car mlx_loop_end le termine 
		free_game(game);
	}
	return (0);
}
