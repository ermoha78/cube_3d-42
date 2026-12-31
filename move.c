/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 23:20:17 by mkharraj          #+#    #+#             */
/*   Updated: 2026-12-30 23:20:17 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

static void	move(t_game *game, double dx, double dy)
{
	double	nx;
	double	ny;
	//variables pour le margin pour regler bug si wall_hit = 1 et garder une petit distance decart 
	double	mx;
	double	my;

	mx = -0.2;
	if (dx > 0)
		mx = 0.2;
	my = -0.2;
	if (dy > 0)
		my = 0.2;
	nx = game->player.pos_x + dx;
	ny = game->player.pos_y + dy;
	if (dx != 0 && game->map[(int)game->player.pos_y][(int)(nx + mx)] != '1')
		game->player.pos_x = nx;
	if (dy != 0 && game->map[(int)(ny + my)][(int)game->player.pos_x] != '1')
		game->player.pos_y = ny;
}

void	rotate_player(t_game *game, double rot)
{
	double	old_dir_x;
	double	old_plane_x;

	old_dir_x = game->player.dir_x;
	game->player.dir_x = game->player.dir_x * cos(rot)
		- game->player.dir_y * sin(rot);
	game->player.dir_y = old_dir_x * sin(rot)
		+ game->player.dir_y * cos(rot);
	old_plane_x = game->player.plane_x;
	game->player.plane_x = game->player.plane_x * cos(rot)
		- game->player.plane_y * sin(rot);
	game->player.plane_y = old_plane_x * sin(rot)
		+ game->player.plane_y * cos(rot);
}

void	update_player(t_game *game)
{
	if (game->touch.avancer)
		move(game, game->player.dir_x * MOVE_SPEED,
			game->player.dir_y * MOVE_SPEED);
	if (game->touch.reculer)
		move(game, -game->player.dir_x * MOVE_SPEED,
			-game->player.dir_y * MOVE_SPEED);
	if (game->touch.droite)
		move(game, -game->player.dir_y * MOVE_SPEED,
			game->player.dir_x * MOVE_SPEED);
	if (game->touch.gauche)
		move(game, game->player.dir_y * MOVE_SPEED,
			-game->player.dir_x * MOVE_SPEED);
	if (game->touch.rot_droite)
		rotate_player(game, ROT_SPEED);
	if (game->touch.rot_gauche)
		rotate_player(game, -ROT_SPEED);

}