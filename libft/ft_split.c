/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 02:04:52 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:40:48 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static size_t	ft_strlenx(const char *src, char sep)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0' && src[i] != sep && src[i] != 0)
	{
		i++;
	}
	return (i);
}

static char	*ft_write_words(const char *src, char sep)
{
	size_t	i;
	size_t	motlen;
	char	*tab;

	motlen = ft_strlenx(src, sep);
	tab = malloc(sizeof(char) * motlen + 1);
	if (tab == NULL)
		return (NULL);
	i = 0;
	while (i < motlen)
	{
		tab[i] = src[i];
		i++;
	}
	tab[i] = '\0';
	return (tab);
}

static size_t	ft_count_words(const char *src, char sep)
{
	size_t	i;
	size_t	cmp;

	i = 0;
	cmp = 0;
	while (src[i] != '\0')
	{
		while (src[i] == sep && src[i] != '\0')
			i++;
		if (src[i] != '\0' && src[i] != sep)
			cmp++;
		while (src[i] != sep && src[i] != '\0')
			i++;
	}
	return (cmp);
}

static void	*ft_free(char **tab, size_t wc)
{
	size_t	i;

	i = 0;
	while (i < wc)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
	return (NULL);
}

char	**ft_split(const char *s, char sep)
{
	size_t				i;
	size_t				wc;
	char				**tab;

	if (s == NULL)
		return (NULL);
	wc = ft_count_words(s, sep);
	tab = malloc(sizeof(char *) * (wc + 1));
	if (tab == NULL)
		return (NULL);
	i = 0;
	while (i < wc)
	{
		while (*s == sep && *s != '\0')
			s++;
		tab[i] = ft_write_words(s, sep);
		if (tab[i] == NULL)
			return (ft_free(tab, i));
		s = s + ft_strlenx(s, sep);
		i++;
	}
	tab[i] = NULL;
	return (tab);
}
/*
 #include <stdio.h>
 int	main(void)
{
	const char	*src = "-hola-cest-comment-s-s-s-s-s-s";
	char		**tab = ft_split(src, '-');
	size_t		wc = ft_count_words(src, '-');
	size_t		i = 0;
	while (i <= wc)
	{
		printf("%s \n", tab[i]);
		i++;
	}
}
*/