/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_p.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:30:28 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/26 20:55:25 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_put_p(void *ptr)
{
	int				i;
	unsigned long	nb;

	i = 0;
	nb = (unsigned long)ptr;
	if (ptr == NULL)
	{
		write (1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	i = ft_put_base(nb, "0123456789abcdef");
	i = i + 2;
	return (i);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*ptr = NULL;
	ft_putp(ptr);
	write (1, "\n", 1);
	printf("%p", ptr);
}
*/
