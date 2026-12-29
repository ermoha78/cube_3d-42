/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 23:34:06 by mkharraj          #+#    #+#             */
/*   Updated: 2026/04/24 23:44:28 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	cmp;

	cmp = 0;
	while (lst != NULL)
	{
		cmp++;
		lst = lst->next;
	}
	return (cmp);
}
