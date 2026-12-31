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
# define MOVE_SPEED 0.025
# define ROT_SPEED 0.015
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
	int	rot_gauche;
	int	rot_droite;

}	t_touch;

typedef struct s_game
{
	t_mlx_data	mlx;
	t_touch		touch;
	t_player	player;
	t_image		tex[4];
	int			maplength;
	int			mapheight;
	char		**map;
	int			floor_rgb;
	int			roof_rgb;

}	t_game;

typedef struct s_ray
{
	double	camera_x; // 3 double pour direction du rayon
	double	ray_dir_x;
	double	ray_dir_y;
	double	delta_x; // dda
	double	delta_y;
	double	side_dist_x; // distance sur le rayon jusqua la 1er ligne verticale x ou horizontale y
	double	side_dist_y;
	int		map_x; // case actuelle ( a voir si utiliser celle-ci ou celle de player)
	int		map_y;
	int		step_x; // direction des pas/sens du deplaceemnt
	int		step_y;
	int		side; // resultat du mur
	int		line_h;
	int		draw_start;
	int		draw_end;
	double	perp_dist; // distance finale perpendiculaire du mur au plan camera
	int		tex_x;

}	t_ray;

void			init_data(t_game *game);
int				init_mlx_test_data(t_game *game);
int				free_game(t_game *game);
void			init_dda_step(t_game *game, t_ray *ray);
void			init_ray(t_game *game, t_ray *ray, int x);
void			ft_put_pixel(t_image *image, int x, int y, int rgb);
void			fill_image(t_game *game, t_ray *ray, int x);
void			calculate_wall(t_ray *ray);
void			ft_dda(t_game *game, t_ray *ray);
void			update_player(t_game *game);
int				init_tex(t_game *game);
unsigned int	get_tex_pixel(t_image *tex, int x, int y);
t_image			*get_wall_tex(t_game *game, t_ray *ray);
int				get_tex_x(t_game *game, t_ray *ray, t_image *tex);

#endif