#include "parsing.h"

int	count_lines(char *file)
{
	int	fd;
	int	count;
	char	*line;

	count = 0;
	fd = open_file(file);
	if(fd < 0)
		return(-1);
	line = get_next_line(fd);
	while(line != NULL)
	{
		count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return(count);
}

char **read_file(char *file)
{
	char	**lines;
	int	fd;
	int	count;
	int	i;

	count = count_lines(file);
	if(count == 0)
		ft_putstr_fd("Error\nFichier vide ou illisible\n", 2);
	if(count <= 0)
		return (NULL);
	lines = malloc(sizeof(char *) * (count + 1));
	if(lines == NULL)
		return (NULL);
	fd = open_file(file);
	if(fd < 0)
	{
		free(lines);
		return(NULL);
	}
	i = 0;
	while(i < count)
	{
		lines[i] = get_next_line(fd);
		i++;
	}
	lines[i] = NULL;
	close(fd);
	return(lines);
}