/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moezzoub <moezzoub@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 10:38:40 by moezzoub          #+#    #+#             */
/*   Updated: 2026/01/07 22:28:54 by moezzoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <limits.h>

void	check_b(t_stack **b)
{
	if (b && *b && (*b)->next && (*b)->nbr < (*b)->next->nbr)
		sb(b);
}

int	max_index(t_stack **b)
{
	t_stack	*move;
	int		max;
	int		max_pos;
	int		current_pos;

	if (!b || !*b)
		return (-1);
	move = *b;
	max = move->nbr;
	max_pos = 0;
	current_pos = 0;
	while (move)
	{
		if (move->nbr > max)
		{
			max = move->nbr;
			max_pos = current_pos;
		}
		move = move->next;
		current_pos++;
	}
	return (max_pos);
}

void	sort_int_tab(int *tab, unsigned int size)
{
	int				tmp;
	unsigned int	i;

	if (!tab || size < 2)
		return ;
	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
			i++;
	}
}

int	*list_to_arr(t_stack *lst)
{
	int	i;
	int	len;
	int	*arr;

	if (!lst)
		return (NULL);
	len = ft_lstsize(lst);
	arr = malloc(sizeof(int) * len);
	if (!arr)
		return (NULL);
	i = 0;
	while (lst)
	{
		arr[i++] = lst->nbr;
		lst = lst->next;
	}
	sort_int_tab(arr, (unsigned int)len);
	return (arr);
}
