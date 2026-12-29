/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 04:58:06 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:38:29 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

static unsigned int	ft_strlen(const char *s)
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*sr;

	i = 0;
	if (s == NULL || f == NULL)
		return (NULL);
	sr = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (sr == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		sr[i] = (*f)(i, s[i]);
		i++;
	}
	sr[i] = '\0';
	return (sr);
}
