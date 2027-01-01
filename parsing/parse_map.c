#include "parsing.h"

int	line_len(char *line)
{
    int i;
    
    i = 0;
    while(line[i] != '\0' && line[i] != '\n')
        i++;
    return(i);
}

int	map_width(char **lines, int start)
{
    int i;
    int max;

    i = start;
    max = 0;
    while(lines[i] != NULL)
    {
        if(line_len(lines[i]) > max)
            max = line_len(lines[i]);
        i++;
    }
    return(max);
}

int	map_height(char **lines, int start)
{
    int h;

    h = 0;
    while(lines[start + h] != NULL)
        h++;
    while(h > 0 && is_empty(lines[start + h - 1]) == 1)
        h--;
    return(h);
}

