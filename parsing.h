/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregoire <gregoire@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 02:29:51 by mkharraj          #+#    #+#             */
/*   Updated: 2027/01/01 17:47:54 by gregoire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "cube_3d.h"
# include <fcntl.h>

typedef struct s_config
{
	char	*no;
	char	*so;
	char	*we;
	char	*ea;
	int		floor;
	int		ceil;
}	t_config;

int		check_ext(char *file);
int		open_file(char *file);
int		count_lines(char *file);
char	**read_file(char *file);
int		is_empty(char *line);
int		set_texture(char **dst, char *str);
int		parse_line(char *line, t_config *cfg);
void    free_tab(char **tab);
int 	print_error(char *msg);
int 	set_color(int *dst, char *str);
int		parse_elements(char **lines, t_config *cfg);

#endif