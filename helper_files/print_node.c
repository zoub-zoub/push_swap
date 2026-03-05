/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_node.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moezzoub <moezzoub@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 14:57:07 by moezzoub          #+#    #+#             */
/*   Updated: 2026/01/07 17:19:17 by moezzoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_node(t_stack *lst)
{
	if (!lst)
		return ;
	while (lst)
	{
		printf("%d\n", lst->nbr);
		lst = lst->next;
	}
}
