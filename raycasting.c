/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-30 04:43:56 by mkharraj          #+#    #+#             */
/*   Updated: 2026-12-30 04:43:56 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

void	init_ray(t_game *game, t_ray *ray, int x)
{
	 // transformer un numero de pixel en curseur
	ray->camera_x = 2.0 * x / (double)WIN_W - 1.0;
	// ou viser avec le "laser"
	ray->ray_dir_x = game->player.dir_x + game->player.plane_x * ray->camera_x;
	ray->ray_dir_y = game->player.dir_y + game->player.plane_y * ray->camera_x;
	// Savoir dans quelle position on demarre notre raycasting
	ray->map_x = (int)game->player.pos_x;
	ray->map_y = (int)game->player.pos_y;
	// pour savoir combien de pas dois-je faire sur mon laser pour traverser exactement 1 colonne de carrelage
	// 1e30 notation en c pour representer linfini car si ray_dir_x == 0 double / double = inf(infini flottant) qui fausse tout
	if (ray->ray_dir_x == 0)
		ray->delta_x = 1e30;
	else
		ray->delta_x = fabs(1.0 / ray->ray_dir_x);
	if (ray->ray_dir_y == 0)
		ray->delta_y = 1e30;
	else
		ray->delta_y = fabs(1.0 / ray->ray_dir_y);
}

// Calculer la direction des futurs saut et la distance reduite jusqau tout premier bord de sa case(side_dist)
void	init_dda_step(t_game *game, t_ray *ray)
{
	// le rayon va vers la gauche ex pos_x = 3.2 donc 0.2 pour arriver a 3 donc 0.2 * delta_x
	if (ray->ray_dir_x < 0)
	{
		ray->step_x = -1;
		ray->side_dist_x = (game->player.pos_x - ray->map_x) * ray->delta_x;
	}
	// le rayon va vers la droite ex pos_x = 3.2 donc 0.8 pour arriver a 4 donc 0.8 * delta_x
	else
	{
		ray->step_x = 1;
		ray->side_dist_x = (ray->map_x + 1.0 - game->player.pos_x)
			* ray->delta_x;
	}
	if (ray->ray_dir_y < 0)
	{
		ray->step_y = -1;
		ray->side_dist_y = (game->player.pos_y - ray->map_y) * ray->delta_y;
	}
	else
	{
		ray->step_y = 1;
		ray->side_dist_y = (ray->map_y + 1.0 - game->player.pos_y)
			* ray->delta_y;
	}
}

// moteur pour rechercher les murs, elle tourne jusqua trouver un mur
void	ft_dda(t_game *game, t_ray *ray)
{
	int	wall_flag;

	wall_flag = 0;
	while (wall_flag == 0)
	{
		// on compare toujours side_dist x et y pour ne jamais sauter une case
		if (ray->side_dist_x < ray->side_dist_y)
		{
			ray->side_dist_x += ray->delta_x;
			ray->map_x += ray->step_x;
			// ray side pour orientation de la bordure traverse 0 = mur vertical (est/ouest) 1 = horiztal
			ray->side = 0;
		}
		else
		{
			ray->side_dist_y += ray->delta_y;
			ray->map_y += ray->step_y;
			ray->side = 1;
		}
		if (ray->map_x < 0 || ray->map_x >= game->maplength
			|| ray->map_y < 0 || ray->map_y >= game->mapheight)
			break ;
		if (game->map[ray->map_y][ray->map_x] == '1')
			wall_flag = 1;
	}
}

//fonction pour recuperer la distance du mur sans effet fisheye et ensuite calculer la width&length de la bande de mur en pixels
void	calculate_wall(t_ray *ray)
{
	if (ray->side == 0)
		ray->perp_dist = ray->side_dist_x - ray->delta_x;
	else
		ray->perp_dist = ray->side_dist_y - ray->delta_y;
	if (ray->perp_dist < 0.0001)
		ray->perp_dist = 0.0001;
	ray->line_h = (int)(WIN_H / ray->perp_dist);
	ray->draw_start = -ray->line_h / 2 + WIN_H / 2;
	if (ray->draw_start < 0)
		ray->draw_start = 0;
	ray->draw_end = ray->line_h / 2 + WIN_H / 2;
	if (ray->draw_end >= WIN_H)
		ray->draw_end = WIN_H - 1;
}

// identifier quelle face dur mur a etait touche et placer les pixels dans limage // couleurs test
void	fill_image(t_game *game, t_ray *ray, int x)
{
	t_image	*tex;
	double	step;
	double	pos;
	int		y;

	tex = get_wall_tex(game, ray);
	ray->tex_x = get_tex_x(game, ray ,tex);
	step = (double)tex->height / (double)ray->line_h;
	pos = (ray->draw_start - WIN_H / 2 + ray->line_h / 2) / step;
	y = -1;
	while (y < WIN_H)
	{
		if (y < ray->draw_start)
			ft_put_pixel(&game->mlx.image, x, y, game->roof_rgb);
		else if (y <= ray->draw_end)
		{
			ft_put_pixel(&game->mlx.image, x, y,
				get_tex_pixel(tex, ray->tex_x, (int)pos));
			pos += step;
		}
		else
			ft_put_pixel(&game->mlx.image, x, y, game->floor_rgb);
		y++;
	}
}

