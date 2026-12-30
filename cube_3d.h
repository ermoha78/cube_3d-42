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
# define WIN_W 1280
# define WIN_H 720
# include "minilibx-linux/mlx.h"
# include "libft/libft.h"
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <X11/X.h>
# include <X11/keysym.h>
# include <math.h>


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

typedef struct s_image
{
	void	*ptr;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
	int		width;
	int		height;

}	t_image;

typedef struct s_mlx_data //pour la minilibx
{
	void	*mlx_ptr;
	void	*win_ptr;
	t_image	image;

}	t_mlx_data;


typedef struct s_touch
{
	int	avancer;
	int	reculer;
	int	gauche;
	int	droite;

}	t_touch;

typedef struct s_game
{
	t_mlx_data	mlx;
	t_touch		touch;
	t_player	player;
	int			maplength;
	int			mapheight;
	char		**map;
	int			floor_rgb;
	int			roof_rgb;

}	t_game;

void	init_data(t_game *game);
int		init_mlx_test_data(t_game *game);
int		free_game(t_game *game);
#endif