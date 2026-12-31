/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   charge_assets.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-31 01:11:43 by mkharraj          #+#    #+#             */
/*   Updated: 2026-12-31 01:11:43 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cube_3d.h"

static int	load_tex(t_game *game, t_image *tex, char *path)
{
	tex->ptr = mlx_xpm_file_to_image(game->mlx.mlx_ptr, path,
			&tex->width, &tex->height);
	if (tex->ptr == NULL)
		return (1);
	tex->addr = mlx_get_data_addr(tex->ptr, &tex->bpp,
			&tex->line_len, &tex->endian);
	if (tex->addr == NULL)
		return (1);
	return (0);
}

int	init_tex(t_game *game)
{
	if (load_tex(game, &game->tex[0], "Assets/WALL_N256b.xpm"))
		return (1);
	if (load_tex(game, &game->tex[1], "Assets/WALL_S256b.xpm"))
		return (1);
	if (load_tex(game, &game->tex[2], "Assets/WALL_W256b.xpm"))
		return (1);
	if (load_tex(game, &game->tex[3], "Assets/WALL_E256b.xpm"))
		return (1);
	return (0);
}

unsigned int	get_tex_pixel(t_image *tex, int x, int y)
{
	char	*src;

	if (x < 0 || x >= tex->width || y < 0 || y >= tex->height)
		return (0);
	src = tex->addr + (y * tex->line_len + x * (tex->bpp / 8));
	return (*(unsigned int *)src);
}

t_image	*get_wall_tex(t_game *game, t_ray *ray)
{
	if (ray->side == 0 && ray->ray_dir_x > 0)
		return (&game->tex[2]);
	if (ray->side == 0)
		return (&game->tex[3]);
	if (ray->ray_dir_y > 0)
		return (&game->tex[0]);
	return (&game->tex[1]);
}

int	get_tex_x(t_game *game, t_ray *ray, t_image *tex)
{
	double	wall_x;
	int		tex_x;

	if (ray->side == 0)
		wall_x = game->player.pos_y + ray->perp_dist * ray->ray_dir_y;
	else
		wall_x = game->player.pos_x + ray->perp_dist * ray->ray_dir_x;
	wall_x -= floor(wall_x);
	tex_x = (int)(wall_x * (double)tex->width);
	if ((ray->side == 0 && ray->ray_dir_x < 0)
		|| (ray->side == 1 && ray->ray_dir_y > 0))
		tex_x = tex->width - tex_x - 1;
	return (tex_x);
}

