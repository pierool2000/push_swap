/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:30:43 by pclary            #+#    #+#             */
/*   Updated: 2026/11/24 11:39:31 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libft/libft.h"
# include <stdio.h>

typedef struct s_stack
{
	int				nbr;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_op
{
	char	*op;
	int		nbr;
}	t_op;

typedef struct s_stock
{
	t_stack			*sta_a;
	t_stack			*sta_b;
	t_op			*ops;
	unsigned int	size_max;
	int				max;
	char			*type;
	char			*strategy_label;
	float			dis;
	int				print;
}	t_stock;

// lst_fonc
void			ft_lstadd_back(t_stack **lst, t_stack *new);
void			ft_lstadd_front(t_stack **lst, t_stack *new);
void			ft_lstclear(t_stack **lst, void (*del)(int));
void			ft_lstdelone(t_stack *lst, void (*del)(int));
t_stack			*ft_lstgetfront(t_stack **lst);
t_stack			*ft_lstgetlast(t_stack **lst);
t_stack			*ft_lstgetone(t_stack **lst, int nbr);
void			ft_lstiter(t_stack *lst, int (*f)(int));
t_stack			*ft_lstlast(t_stack *lst);
t_stack			*ft_lstmap(t_stack *lst, int (*f)(int), void (*del)(int));
t_stack			*ft_lstnew(int nbr);
unsigned int	ft_lstsize(t_stack *lst);

// init, parsing & bench
void			initstructops(t_stock *st);
int				parse_numbers(int ac, char **av, int start, t_stock *st);
void			free_all(t_stock *st);
float			compute_disorder(t_stack *a);
void			run_adaptive(t_stock *st);
void			print_bench(t_stock *st);

// ops_func
void			swap_op(t_stack **stack);
void			push_op(t_stack **dest, t_stack **src);
void			rotate_op(t_stack **stack);
void			reverse_rotate_op(t_stack **stack);

// -- stack_a
void			swap_a(t_stock *st);
void			push_a(t_stock *st);
void			rotate_a(t_stock *st);
void			reverse_rotate_a(t_stock *st);

// -- stack_b
void			swap_b(t_stock *st);
void			push_b(t_stock *st);
void			rotate_b(t_stock *st);
void			reverse_rotate_b(t_stock *st);

// -- stack_mix
void			swap_mix(t_stock *st);
void			rotate_mix(t_stock *st);
void			reverse_rotate_mix(t_stock *st);

//simple sort insertsion
void			insertionsort(t_stock *st);

//medium sort chunk
void			chunksort(t_stock *st);
//medium sort tools
int				chunk_size(int n);
int				in_chunk(int rank, int c, int size);
void			initchunk(t_stack **sta);

//tools_sort
int				is_sort(t_stack *sta);
int				is_rsort(t_stack *sta);
int				is_done(t_stock *st);
int				find_nbr_pos(t_stack *sta, int x);
int				find_max(t_stack *sta);

int	test(void);// a suprime

#endif
