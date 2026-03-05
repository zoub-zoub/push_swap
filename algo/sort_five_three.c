/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five_three.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moezzoub <moezzoub@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 09:34:50 by moezzoub          #+#    #+#             */
/*   Updated: 2026/01/12 00:20:27 by moezzoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <limits.h>

int	find_min_(t_stack *stack)
{
	int	min;

	min = stack->nbr;
	while (stack)
	{
		if (stack->nbr < min)
			min = stack->nbr;
		stack = stack->next;
	}
	return (min);
}

int	find_sec_min_(t_stack *stack, int min)
{
	int	sec_min;

	sec_min = INT_MAX;
	while (stack)
	{
		if (stack->nbr > min && stack->nbr < sec_min)
			sec_min = stack->nbr;
		stack = stack->next;
	}
	return (sec_min);
}

void	sort_three(t_stack **a)
{
	t_stack	*n1;
	t_stack	*n2;
	t_stack	*n3;

	if (!a || !(*a) || !(*a)->next || !(*a)->next->next)
		return ;
	n1 = *a;
	n2 = n1->next;
	n3 = n2->next;
	if (n2->nbr < n1->nbr && n2->nbr < n3->nbr && n1->nbr < n3->nbr)
		sa(a);
	else if (n2->nbr < n1->nbr && n2->nbr > n3->nbr && n1->nbr > n3->nbr)
	{
		sa(a);
		rra(a);
	}
	else if (n2->nbr < n1->nbr && n2->nbr < n3->nbr && n1->nbr > n3->nbr)
		ra(a);
	else if (n2->nbr > n1->nbr && n2->nbr > n3->nbr && n1->nbr < n3->nbr)
	{
		sa(a);
		ra(a);
	}
	else if (n2->nbr > n1->nbr && n2->nbr > n3->nbr && n1->nbr > n3->nbr)
		rra(a);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	min;
	int	sec_min;

	while (ft_lstsize(*a) > 3)
	{
		min = find_min_(*a);
		sec_min = find_sec_min_(*a, min);
		if ((*a)->nbr == min || (*a)->nbr == sec_min)
			pb(a, b);
		else
			ra(a);
	}
	sort_three(a);
	while (*b)
	{
		pa(a, b);
		if ((*a)->next && (*a)->nbr > (*a)->next->nbr)
			sa(a);
	}
}
