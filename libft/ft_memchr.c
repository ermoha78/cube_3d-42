/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 00:57:48 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/13 01:06:05 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*src;
	unsigned char	last;

	i = 0;
	src = (unsigned char *)s;
	last = (unsigned char)c;
	while (i < n)
	{
		if (src[i] == last)
			return (src + i);
		i++;
	}
	return (NULL);
}
