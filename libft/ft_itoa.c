/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 22:14:13 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:42:42 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static int	ft_nb_len(int n)
{
	int	i;

	if (n > 0)
	{
		i = 0;
		while (n > 0)
		{
			n = n / 10;
			i++;
		}
	}
	if (n < 0)
	{
		i = 1;
		while (n < 0)
		{
			n = n / 10;
			i++;
		}
	}
	return (i);
}

static char	*ft_write_nb(int n)
{
	int		len;
	char	*ch;

	len = ft_nb_len(n);
	ch = malloc(sizeof(char) * (len + 1));
	if (ch == NULL)
		return (NULL);
	ch[len] = '\0';
	while (len > 0 && n > 0)
	{
		ch[len - 1] = (n % 10) + '0';
		n = n / 10;
		len--;
	}
	while (len > 1 && n < 0)
	{
		ch[len - 1] = -(n % 10) + '0';
		n = n / 10;
		len--;
		ch[0] = '-';
	}
	return (ch);
}

static char	*ft_strdup(char	*src)
{
	int		i;
	char	*ch;

	i = 0;
	while (src[i] != '\0')
		i++;
	ch = malloc(sizeof(char) * (i + 1));
	if (ch == NULL)
		return (NULL);
	ch[i] = '\0';
	while (i >= 0)
	{
		ch[i] = src[i];
		i--;
	}
	return (ch);
}

char	*ft_itoa(int n)
{
	char	*ch;

	ch = NULL;
	if (n == -2147483648)
	{
		ch = ft_strdup("-2147483648");
		return (ch);
	}
	if (n == 0)
	{
		ch = ft_strdup("0");
		return (ch);
	}
	return (ft_write_nb(n));
}
/*
#include <stdio.h>

int	main(void)
{
	printf("%s", ft_itoa(-2147483648));
}*/