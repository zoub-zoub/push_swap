/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moezzoub <moezzoub@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:17:06 by moezzoub          #+#    #+#             */
/*   Updated: 2026/01/07 17:26:15 by moezzoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_to_a(t_stack **a, t_stack **b)
{
	int	list_len;
	int	p;

	if (!a || !b || !*b)
		return ;
	list_len = ft_lstsize(*b);
	while (list_len > 0)
	{
		p = max_index(b);
		if (p <= list_len / 2)
		{
			while (p-- > 0)
				rb(b);
		}
		else
		{
			while (p++ < list_len)
				rrb(b);
		}
		pa(a, b);
		list_len--;
	}
}

int	check_list_lenght(t_stack *a)
{
	int	size;
	int	list_size;

	list_size = ft_lstsize(a);
	if (list_size <= 100)
		size = list_size / 5;
	else if (list_size <= 500)
		size = list_size / 12;
	else
		size = list_size / 20;
	return (size);
}

void	incre_index(int *i, int *size, int list_size)
{
	if ((*i) < (*size))
		(*i)++;
	if ((*size) < list_size - 1)
		(*size)++;
}

void	push_to_b(t_stack **a, t_stack **b, int *arr, int list_size)
{
	int (size), (i);
	i = 0;
	size = check_list_lenght(*a);
	while (*a)
	{
		if ((*a)->nbr <= arr[i])
		{
			pb(a, b);
			rb(b);
			incre_index(&i, &size, list_size);
		}
		else if ((*a)->nbr <= arr[size])
		{
			pb(a, b);
			check_b(b);
			incre_index(&i, &size, list_size);
		}
		else
			ra(a);
	}
}

void	push_swap(t_stack **a, t_stack **b)
{
	int	list_len;
	int	*arr;

	if (!a || !(*a))
		return ;
	list_len = ft_lstsize(*a);
	arr = list_to_arr(*a);
	push_to_b(a, b, arr, list_len);
	free(arr);
	push_to_a(a, b);
}
