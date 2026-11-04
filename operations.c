/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:34 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/17 20:31:24 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a)
{
	int	i;
	int	tmp;

	if (a->size < 2)
		return ;
	tmp = a->indexs[0];
	i = 0;
	while (i < a->size - 1)
	{
		a->indexs[i] = a->indexs[i + 1];
		i++;
	}
	a->indexs[a->size - 1] = tmp;
	write(1, "ra\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	int	i;

	if (a->size == 0)
		return ;
	i = b->size;
	while (i > 0)
	{
		b->indexs[i] = b->indexs[i - 1];
		i--;
	}
	b->indexs[0] = a->indexs[0];
	b->size++;
	i = 0;
	while (i < a->size - 1)
	{
		a->indexs[i] = a->indexs[i + 1];
		i++;
	}
	a->size--;
	write(1, "pb\n", 3);
}

void	pa(t_stack *a, t_stack *b)
{
	int	i;

	if (b->size == 0)
		return ;
	i = a->size;
	while (i > 0)
	{
		a->indexs[i] = a->indexs[i - 1];
		i--;
	}
	a->indexs[0] = b->indexs[0];
	a->size++;
	i = 0;
	while (i < b->size - 1)
	{
		b->indexs[i] = b->indexs[i + 1];
		i++;
	}
	b->size--;
	write(1, "pa\n", 3);
}

void	rra(t_stack *a)
{
	int	i;
	int	tmp;

	if (a->size < 2)
		return ;
	i = a->size - 1;
	tmp = a->indexs[i];
	while (i > 0)
	{
		a->indexs[i] = a->indexs[i - 1];
		i--;
	}
	a->indexs[0] = tmp;
	write(1, "rra\n", 4);
}

void	sa(t_stack *a)
{
	int	tmp;

	tmp = a->indexs[0];
	a->indexs[0] = a->indexs[1];
	a->indexs[1] = tmp;
	write(1, "sa\n", 3);
}
