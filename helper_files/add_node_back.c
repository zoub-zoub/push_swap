/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_node_back.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moezzoub <moezzoub@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 14:51:49 by moezzoub          #+#    #+#             */
/*   Updated: 2026/01/07 17:19:33 by moezzoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	add_node_back(t_stack **node, t_stack *new)
{
	t_stack	*new_node;

	if (!node || !new)
		return ;
	if (!(*node))
	{
		*node = new;
		return ;
	}
	new_node = *node;
	while (new_node->next)
	{
		new_node = new_node->next;
	}
	new_node->next = new;
}
