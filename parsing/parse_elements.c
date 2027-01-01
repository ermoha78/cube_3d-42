#include "parsing.h"

int is_empty(char *line)
{
	int	i;

	i = 0;
	while(line[i] == ' ')
		i++;
	if(line[i]== '\n' || line[i] == '\0')
		return (1);
	return(0);
}

int	set_texture(char **dst, char *str)
{
	if(*dst != NULL)
	{
		ft_putstr_fd("Error\nTexture en double\n", 2);
		return(0);
	}
	*dst = ft_strtrim(str, " \n");
	if(*dst == NULL)
		return(0);
	if((*dst)[0] == '\0')
	{
		ft_putstr_fd("Error\nChemin de texture manquant\n", 2);
		return(0);
	}
	return(1);
}

int	parse_line(char *line, t_config *cfg)
{
	int	i;

	i = 0;
	while(line[i] == ' ')
		i++;
	if(ft_strncmp(line + i, "NO ", 3) == 0)
		return(set_texture(&cfg->no, line + i + 2));
	if(ft_strncmp(line + i, "SO ", 3) == 0)
		return(set_texture(&cfg->so, line + i + 2));
	if(ft_strncmp(line + i, "WE ", 3) == 0)
		return(set_texture(&cfg->we, line + i + 2));
	if(ft_strncmp(line + i, "EA ", 3) == 0)
		return(set_texture(&cfg->ea, line + i + 2));
	if(ft_strncmp(line + i, "F ", 2) == 0)
		return(set_color(&cfg->floor, line + i + 1));
	if(ft_strncmp(line + i, "C ", 2) == 0)
		return(set_color(&cfg->ceil, line + i + 1));
	return (print_error("Identifiant inconnu\n"));
}

void	init_config(t_config *cfg)
{
	cfg->no = NULL;
	cfg->so = NULL;
	cfg->we = NULL;
	cfg->ea = NULL;
	cfg->ceil = -1;
	cfg->floor = -1;
}

int	parse_elements(char **lines, t_config *cfg)
{
	int	i;
	int	found;

	i = 0;
	found = 0;
	while (lines[i] != NULL && found < 6)
	{
		if (is_empty(lines[i]) == 0)
		{
			if (parse_line(lines[i], cfg) == 0)
				return (-1);
			found++;
		}
		i++;
	}
	if (found < 6)
		return (print_error("Element manquant\n") - 1);
	while (lines[i] != NULL && is_empty(lines[i]) == 1)
		i++;
	if (lines[i] == NULL)
		return (print_error("Map manquante\n") - 1);
	return (i);
}
