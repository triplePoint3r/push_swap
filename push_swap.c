/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:43 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/24 17:43:49 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack		stack_a;
	t_stack		stack_b;

	if (argc < 2)
		return (0);
	args_processing(argc, argv);
	init_stack(&stack_a, count_numbers(argc, argv));
	fill_stack(&stack_a, argv);
	if (stack_a.size <= 1)
	{
		free_stack(&stack_a);
		return (0);
	}
	check_dup(&stack_a);
	check_sorted(&stack_a);
	init_stack(&stack_b, count_numbers(argc, argv));
	stack_b.size = 0;
	get_indexes(&stack_a);
	sort(&stack_a, &stack_b);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
