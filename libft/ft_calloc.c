/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 22:45:33 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/17 00:05:38 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	size_t			taille;
	void			*ptr;
	unsigned char	*write;

	i = 0;
	taille = nmemb * size;
	if (nmemb != 0 && taille / nmemb != size)
		return (NULL);
	ptr = malloc(taille);
	if (ptr == NULL)
		return (NULL);
	write = (unsigned char *)ptr;
	while (i < taille)
	{
		write[i] = 0;
		i++;
	}
	return (ptr);
}
