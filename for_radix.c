/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   for_radix.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:43:48 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/17 19:58:46 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int size)
{
	int	max;
	int	bits;

	bits = 0;
	if (size != 0)
	{
		max = size - 1;
		while ((max >> bits) != 0)
			bits++;
		return (bits);
	}
	return (bits);
}

static void	radix_sort(t_stack *a, t_stack *b, int max_bits)
{
	int	bit;
	int	size_a;
	int	i;

	bit = 0;
	while (bit < max_bits)
	{
		size_a = a->size;
		i = 0;
		while (i < size_a)
		{
			if (((a->indexs[0] >> bit) & 1) == 1)
				ra(a);
			else
				pb(a, b);
			i++;
		}
		while (b->size > 0)
			pa(a, b);
		bit++;
	}
}

void	for_radix(t_stack *a, t_stack *b)
{
	int	max_bit;

	max_bit = max_bits(a->size);
	if (max_bit == 0)
		return ;
	radix_sort(a, b, max_bit);
}
