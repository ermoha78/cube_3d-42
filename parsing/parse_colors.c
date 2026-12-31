#include "parsing.h"

int is_number(char *str)
{
    int i;

    if(str[0] == '\0')
        return(0);
    i = 0;
    while(str[i] != '\0')
    {
        if(ft_isdigit(str[i]) == 0)
            return(0);
        i++;
    }
    return(1);
}

int get_value(char *part)
{
    char    *s;
    int value;

    s = ft_strtrim(part, " \n");
    if(s == NULL)
        return(-1);
    if(is_number(s) == 0 || ft_strlen(s) > 3)
    {
        free(s);
        return(-1);
    }
    value = ft_atoi(s);
    free(s);
    if(value > 255)
        return(-1);
    return(value);
}

int count_commas(char *str)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while(str[i] != '\0')
    {
        if(str[i] == ',')
            count++;
        i++;
    }
    return(count);
}

static int get_rgb(char **parts)
{
    int r;
    int g;
    int b;

    if(parts[0] == NULL || parts[1] == NULL || parts[2] == NULL)
        return(-1);
    r = get_value(parts[0]);
    g = get_value(parts[1]);
    b = get_value(parts[2]);
    if(r < 0 || g < 0 || b < 0)
        return(-1);
    return(r * 65536 + g * 256 + b);
}

int set_color(int *dst, char *str)
{
    char    **parts;
    int color;

    if(*dst != -1)
        return(print_error("Couleur en double\n"));
    if(count_commas(str) != 2)
        return(print_error("Couleur invalide\n"));
    parts = ft_split(str, ',');
    if(parts == NULL)
        return(0);
    color = get_rgb(parts);
    free_tab(parts);
    if(color < 0)
        return(print_error("Couleur invalide\n"));
    *dst = color;
    return(1);
}