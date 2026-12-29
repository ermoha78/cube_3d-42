/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 21:08:25 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/12 21:21:55 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*src;
	unsigned char	ca;
	size_t			i;

	i = 0;
	ca = (unsigned char)c;
	src = (unsigned char *)s;
	while (i < n)
	{
		src[i] = ca;
		i++;
	}
	return (s);
}
