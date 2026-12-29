/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_xx.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 18:51:41 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/26 20:55:39 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_put_xx(unsigned long nb)
{
	int	i;

	i = ft_put_base(nb, "0123456789ABCDEF");
	return (i);
}

/*
#include <stdio.h>

int	main(void)
{
	ft_putxx(32);
	write (1 , "\n", 1);
	printf("%X", 32);
}
*/
