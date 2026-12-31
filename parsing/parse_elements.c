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
	ft_putstr_fd("Error\nIdentifiant inconnu\n", 2);
	return (0);
}