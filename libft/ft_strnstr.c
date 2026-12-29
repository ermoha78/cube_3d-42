/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 21:00:17 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/13 21:21:39 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strnstr(const char *bg, const char *lt, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (lt[i] == '\0')
		return ((char *)bg);
	while (bg[i] != '\0' && i < len)
	{
		j = 0;
		while (bg[i + j] == lt[j] && lt[j] != '\0' && (i + j) < len)
			j++;
		if (lt[j] == '\0')
			return ((char *)&bg[i]);
		i++;
	}
	return (NULL);
}
