/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 03:24:35 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/26 23:35:30 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_write_type(va_list arg, char c)
{
	int		j;

	j = 0;
	if (c == 'd' || c == 'i')
		j = ft_put_i_d(va_arg(arg, int));
	if (c == 'u')
		j = ft_put_u(va_arg(arg, unsigned int));
	if (c == 'p')
		j = ft_put_p(va_arg(arg, void *));
	if (c == 'x')
		j = ft_put_x(va_arg(arg, unsigned int));
	if (c == 'X')
		j = ft_put_xx(va_arg(arg, unsigned int));
	if (c == 'c')
		j = ft_put_c(va_arg(arg, int));
	if (c == 's')
		j = ft_put_s(va_arg(arg, char *));
	if (c == '%')
	{
		j = 1;
		write(1, "%", 1);
	}
	return (j);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	int		len;
	va_list	arg;

	va_start(arg, s);
	i = 0;
	len = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '%')
		{
			len = len + ft_write_type(arg, s[i + 1]);
			i = i + 2;
		}
		else
		{
			write (1, &s[i], 1);
			i++;
			len++;
		}
	}
	va_end(arg);
	return (len);
}

/*
#include <stdio.h>

int main(void)
{
	char	*str = NULL;
	
	printf(" NULL %s NULL", str);
	ft_printf("NULL %s NULL", str);
	ft_printf("8 %s %d blesses", "morts", 6);
}
*/
