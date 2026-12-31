#include "parsing.h"

int check_ext(char *file)
{
	int	len;

	len = ft_strlen(file);
	if(len < 5)
		return(0);
	if(ft_strncmp(file + len -4, ".cub", 4) != 0)
		return(0);
	if(file[len-5] == '/')
		return(0);
	return(1);
}

int open_file(char *file)
{
	int	fd;

	fd = open(file, O_RDONLY);
	if(fd < 0)
		perror("Error\nopen");
	return(fd);
}
