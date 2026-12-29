/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_x.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 18:37:49 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/26 20:55:36 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_put_x(unsigned long nb)
{
	int	i;

	i = 0;
	i = ft_put_base(nb, "0123456789abcdef");
	return (i);
}

/*
#include <stdio.h>

int	main(void)
{
	ft_putx(32);
	write (1, "\n", 1);
	printf("%x", 32);
}
*/
