/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin_free.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 00:04:53 by mkharraj          #+#    #+#             */
/*   Updated: 2026/05/01 02:35:34 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static size_t	ft_strlen(char const *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
	{
		i++;
	}
	return (i);
}

static void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*sr;
	unsigned char		*ds;

	i = 0;
	sr = (const unsigned char *)src;
	ds = (unsigned char *)dest;
	while (i < n)
	{
		ds[i] = sr[i];
		i++;
	}
	return (dest);
}

char	*ft_strjoin_free(char *s1, char const *s2)
{
	size_t	s1len;
	size_t	s2len;
	char	*dst;

	s1len = 0;
	s2len = 0;
	if (s1 == NULL && s2 == NULL)
		return (NULL);
	if (s1 != NULL)
		s1len = ft_strlen(s1);
	if (s2 != NULL)
		s2len = ft_strlen(s2);
	dst = malloc(((s1len + s2len) + 1) * sizeof(char));
	if (dst == NULL)
		return (NULL);
	ft_memcpy(dst, s1, s1len);
	ft_memcpy(dst + s1len, s2, s2len);
	dst[s1len + s2len] = '\0';
	if (s1 != NULL)
		free(s1);
	return (dst);
}
