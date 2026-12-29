/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 00:57:37 by mkharraj          #+#    #+#             */
/*   Updated: 2026/04/24 23:22:03 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*dernier;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst != NULL)
	{
		dernier = *lst;
		del(dernier->content);
		*lst = dernier->next;
		free(dernier);
	}
}
