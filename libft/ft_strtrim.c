/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 00:52:11 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:37:58 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static size_t	ft_strlen(const char *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
	{
		i++;
	}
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

static int	ft_find(char sr, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == sr)
			return (1);
		i++;
	}
	return (0);
}

static char	*ft_substr(char const *s, unsigned int start, size_t len)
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

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	slen;
	char	*dst;

	if (s1 == NULL)
		return (NULL);
	if (set == NULL)
		return (ft_strdup(s1));
	slen = ft_strlen(s1);
	start = 0;
	while (s1[start] != '\0' && ft_find(s1[start], set) == 1)
		start++;
	while (s1[slen - 1] && ft_find(s1[slen - 1], set) == 1)
		slen--;
	return (dst = ft_substr(s1, start, (slen - start)));
}
/*
#include <stdio.h>

int	main(void)
{
	printf("%s", ft_strtrim("yyykHeyskdjskdHeyyyy", "y"));
}
*/
