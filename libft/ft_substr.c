/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 23:17:03 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:37:28 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static size_t	ft_strlen(const char *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
		i++;
	return (i);
}

static char	*ft_strdup(const char *s)
{
	size_t		i;
	size_t		size_s;
	char		*dst;

	i = 0;
	size_s = ft_strlen(s);
	dst = malloc((size_s + 1) * sizeof(char));
	if (dst == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		dst[i] = s[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	slen;
	char	*sr;

	if (s == NULL)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	if (len > (slen - start))
		len = slen - start;
	sr = malloc(sizeof(char) * (len + 1));
	if (sr == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sr[i] = s[start + i];
		i++;
	}
	sr[i] = '\0';
	return (sr);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("%s", ft_substr("WESH LA MIFF", 8, 2));
}
*/