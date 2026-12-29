/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 23:06:47 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/17 01:57:44 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst;
	const unsigned char	*sr;

	sr = (const unsigned char *)src;
	dst = (unsigned char *)dest;
	if (sr == dst || n == 0)
		return (dest);
	if (dst > sr)
	{
		while (n > 0)
		{
			n--;
			dst[n] = sr[n];
		}
	}
	i = 0;
	while (i < n && dst < sr)
	{
		dst[i] = sr[i];
		i++;
	}
	return (dest);
}
