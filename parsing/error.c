#include "parsing.h"

void    free_tab(char **tab)
{
    int i;

    if(tab == NULL)
        return;
    i = 0;
    while(tab[i] != NULL)
    {
        free(tab[i]);
        i++;
    }
    free(tab);
}

int print_error(char *msg)
{
    ft_putstr_fd("Error\n", 2);
    ft_putstr_fd(msg, 2);
    return(0);
}