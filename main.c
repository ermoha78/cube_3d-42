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
// pour le XK_Escape XK_Right...etc
#include <X11/keysym.h>

/*void	init_graphique(t_game *game)
{
}
*/

int	close_game(t_game *game)
{
	mlx_loop_end(game->mlx.mlx_ptr);
	return (0);
}

int	ft_keypress(int kcode, t_game *game)
{
	if (kcode == XK_Escape) // keycode pour close en appelant 
		close_game(game);
	else if (kcode == XK_w) // x4 pour WASD
		game->touch.avancer = 1;
	else if (kcode == XK_s) // x4 pour WASD
		game->touch.reculer = 1;
	else if (kcode == XK_d) // x4 pour WASD
		game->touch.droite = 1;
	else if (kcode == XK_a) // x4 pour WASD
		game->touch.gauche = 1;
	else if (kcode == XK_Right) // x2 pour les rotations avec les fleches
		game->touch.rot_droite = 1;
	else if (kcode == XK_Left)
		game->touch.rot_gauche = 1;
	return (0);
}

int	ft_keyrelease(int kcode, t_game *game)
{
	if (kcode == XK_w) // x4 pour WASD
		game->touch.avancer = 0;
	else if (kcode == XK_s) // x4 pour WASD
		game->touch.reculer = 0;
	else if (kcode == XK_d) // x4 pour WASD
		game->touch.droite = 0;
	else if (kcode == XK_a) // x4 pour WASD
		game->touch.gauche = 0;
	else if (kcode == XK_Right) // x2 pour les rotations avec les fleches
		game->touch.rot_droite = 0;
	else if (kcode == XK_Left)
		game->touch.rot_gauche = 0;
	return (0);
}

int	render_image(t_game *game)
{
	t_ray	ray;
	int		x;

	x = 0;
	update_player(game);
	while (x < WIN_W)
	{
		init_ray(game, &ray, x);
		init_dda_step(game, &ray);
		ft_dda(game, &ray);
		calculate_wall(&ray);
		fill_image(game, &ray, x);
		x++;
	}
	mlx_put_image_to_window(game->mlx.mlx_ptr, game->mlx.win_ptr,
		game->mlx.image.ptr, 0, 0);
	return (0);
}

int	main(int argc, char **argv)
{
	t_game	game;

	(void)argv;
	(void)argc;
	ft_bzero(&game, sizeof(t_game)); // pour etre sure que toute la zone memoire est NULL
	init_data(&game);
	if (init_mlx_test_data(&game) != 0)
	{
		free_game(&game);
		return (1);
	}
	if (init_tex(&game) != 0)
	{
		free_game(&game);
		return (1);
	}
	mlx_hook(game.mlx.win_ptr, KeyPress, KeyPressMask, (void*)ft_keypress, &game); // pour le mouvement
	mlx_hook(game.mlx.win_ptr, KeyRelease, KeyReleaseMask, (void*)ft_keyrelease, &game); // pour le mouvement
	//mlx_hook(game.mlx.win_ptr, DestroyNotify, StructureNotifyMask, (void*)close_game, &game); // DestroyNotify ou 17 
	mlx_loop_hook(game.mlx.mlx_ptr, (void*)render_image, &game); // Boucle pour le rendu graphique a faire
	mlx_loop(game.mlx.mlx_ptr);
	//le free uniquement apres le mlx_loop car mlx_loop_end le termine 
	free_game(&game);
	return (0);
}
