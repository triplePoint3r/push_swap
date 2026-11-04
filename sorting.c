/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:54 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/24 17:00:29 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_3(t_stack *a)
{
	const int	x = a->indexs[0];
	const int	y = a->indexs[1];
	const int	z = a->indexs[2];

	if (x > y && y < z && x < z)
		sa(a);
	else if (x > y && y > z)
	{
		sa(a);
		rra(a);
	}
	else if (x > y && y < z && x > z)
		ra(a);
	else if (x < y && y > z && x < z)
	{
		sa(a);
		ra(a);
	}
	else if (x < y && y > z && x > z)
		rra(a);
}

static int	find_min_index(t_stack *a)
{
	int	i;
	int	min;
	int	index;

	i = 0;
	min = a->indexs[0];
	index = 0;
	while (i < a->size)
	{
		if (a->indexs[i] < min)
		{
			min = a->indexs[i];
			index = i;
		}
		i++;
	}
	return (index);
}

static void	sort_4(t_stack *a, t_stack *b)
{
	int	min_i;

	min_i = find_min_index(a);
	if (min_i == 1)
		ra(a);
	else if (min_i == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_i == 3)
		rra(a);
	pb(a, b);
	sort_3(a);
	pa(a, b);
}

static void	sort_5(t_stack *a, t_stack *b)
{
	int	min_i;

	while (a->size > 3)
	{
		min_i = find_min_index(a);
		if (min_i <= a->size / 2)
		{
			while (min_i-- > 0)
				ra(a);
		}
		else
		{
			while (min_i++ < a->size)
				rra(a);
		}
		pb(a, b);
	}
	sort_3(a);
	pa(a, b);
	pa(a, b);
}

void	sort(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sa(a);
	else if (a->size == 3)
		sort_3(a);
	else if (a->size == 4)
		sort_4(a, b);
	else if (a->size == 5)
		sort_5(a, b);
	else
		for_radix(a, b);
}
