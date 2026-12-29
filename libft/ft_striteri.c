/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 05:14:30 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/16 23:39:14 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static size_t	ft_strlen(char *sr)
{
	size_t	i;

	i = 0;
	while (sr[i] != '\0')
		i++;
	return (i);
}

void	ft_striteri(char *sr, void (*f)(unsigned int, char*))
{
	unsigned int	i;
	size_t			slen;

	i = 0;
	if (sr == NULL || f == NULL)
		return ;
	slen = ft_strlen(sr);
	while (i < slen)
	{
		(*f)(i, &sr[i]);
		i++;
	}
}
