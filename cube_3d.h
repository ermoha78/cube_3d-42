/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cube_3d.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-29 02:29:51 by mkharraj          #+#    #+#             */
/*   Updated: 2026-11-29 02:29:51 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUBE_3D_H
# define CUBE_3D_H

typedef struct s_player
{
	double	pos_x; //la position du jouer en x et y 
	double	pos_y;
	double	plane_x; //pour le camp visuelle du player en x et y 
	double	plane_y;
	double	dir_x; //vers quelle direction il regarde
	double	dir_y;
	int		vie;

}	t_player;

typedef struct s_mlx_data
{

}	t_mlx_data;

typedef struct s_game
{
	int	maplength;
	int	mapheight;
	int	*map;

}	t_game;

typedef struct s_touch
{
	int	avancer;
	int	reculer;
	int	gauche;
	int	droite;
}	t_touch;

#endif