/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_u.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 19:13:47 by mkharraj          #+#    #+#             */
/*   Updated: 2025/11/26 20:55:32 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_put_u(unsigned int nb)
{
	int	i;

	i = 0;
	i = i + ft_put_base(nb, "0123456789");
	return (i);
}

/*
#include <stdio.h>

int	main(void)
{
	ft_put_u(123456);
	printf("%u", 123456);
	write (1, "\n", 1);
}
*/
