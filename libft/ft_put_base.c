/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_base.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 17:49:45 by mkharraj          #+#    #+#             */
/*   Updated: 2026/04/26 23:46:16 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_put_base(unsigned long nb, char *base)
{
	int		i;
	size_t	len;

	i = 0;
	len = ft_strlen(base);
	if (nb >= len)
	{
		i = i + ft_put_base(nb / len, base);
	}
	write (1, &base[nb % len], 1);
	i++;
	return (i);
}
