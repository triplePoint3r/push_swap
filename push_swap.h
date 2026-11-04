/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zshkukan <zshkukan@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 19:44:48 by zshkukan          #+#    #+#             */
/*   Updated: 2026/01/24 16:59:54 by zshkukan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include "libft/ft_printf.h"
# include <limits.h>

typedef struct s_stack
{
	int	size;
	int	*indexs;
	int	*values;
}	t_stack;

int		is_sign(char c);
void	args_processing(int argc, char **argv);
void	free_stack(t_stack *stack);

void	init_stack(t_stack *s, int size);
void	fill_stack(t_stack *stack, char **argv);
void	check_dup(t_stack *stack);
void	check_sorted(t_stack *stack);
void	sort(t_stack *a, t_stack *b);
void	for_radix(t_stack *a, t_stack *b);

void	ra(t_stack *a);
void	sa(t_stack *a);
void	rra(t_stack *a);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	get_indexes(t_stack *a);

void	print_error_exit(void);
void	free_error_exit(t_stack *stack);

int		count_numbers(int argc, char **argv);
long	ft_atol(const char *str);

#endif
