/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkharraj <mkharraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 01:17:20 by mkharraj          #+#    #+#             */
/*   Updated: 2026/04/24 23:22:03 by mkharraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void*)
)
{
	t_list	*newlst;
	t_list	*oldlst;

	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	newlst = malloc(sizeof(t_list));
	oldlst = malloc(sizeof(t_list));
	if (newlst == NULL || oldlst == NULL)
		return (NULL);
	while (lst != NULL)
	{
		oldlst = lst->content;
		f(lst->content);
		newlst = lst->content;
		del(oldlst->content);
		free(oldlst);
		lst = lst->next;
	}
	return (newlst);
}
