/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 21:44:16 by mkharraj          #+#    #+#             */
/*   Updated: 2026/04/26 23:15:28 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

long long	ft_atoi(const char *src)
{
	int			i;
	int			sign;
	long long	res;

	i = 0;
	sign = 1;
	res = 0;
	while ((src[i] > 8 && src[i] < 14) || src[i] == 32)
		i++;
	if (src[i] == 45 || src[i] == 43)
	{
		if (src[i] == 45)
			sign = -1;
		i++;
	}
	while (src[i] > 47 && src[i] < 58)
	{
		res = src[i] - '0' + (10 * res);
		i++;
	}
	return (res * sign);
}
