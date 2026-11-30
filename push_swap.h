/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:30:43 by pclary            #+#    #+#             */
/*   Updated: 2026/11/30 13:12:56 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

# define INT_MIN -2147483648
# define INT_MAX 2147483647

typedef struct s_stack
{
	int				nbr;
	size_t			index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_op
{
	char	*op;
	int		nbr;
}	t_op;

typedef struct s_move
{
	int	a;
	int	b;
	int	cost;
}	t_move;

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

/* lst_fonc */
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

/* init & error */
int				add_number(t_stock *st, int nbr);
void			display_error(char *str);
void			free_all(t_stock *st);
void			free_split(char **tab);
int				initstructops(t_stock *st);
void			fill_op_names(t_op *ops);

/* parsing */
int				is_arg(char *arg, t_stock *st);
int				parse_atol(char *str, long *out);
int				parse_numbers(int ac, char **av, int start, t_stock *st);
void			run_adaptive(t_stock *st);
void			run_sort(t_stock *st);

/* bench & adaptive */
float			compute_disorder(t_stack *a);
void			print_bench(t_stock *st);
void			print_disorder_fd(float dis, int fd);
void			print_ops_line(t_stock *st, int start, int end, int fd);

/* ops_func */
void			swap_op(t_stack **stack);
void			push_op(t_stack **dest, t_stack **src);
void			rotate_op(t_stack **stack);
void			reverse_rotate_op(t_stack **stack);
// pile a
void			swap_a(t_stock *st);
void			push_a(t_stock *st);
void			rotate_a(t_stock *st);
void			reverse_rotate_a(t_stock *st);
// pile b
void			swap_b(t_stock *st);
void			push_b(t_stock *st);
void			rotate_b(t_stock *st);
void			reverse_rotate_b(t_stock *st);
// mix
void			swap_mix(t_stock *st);
void			rotate_mix(t_stock *st);
void			reverse_rotate_mix(t_stock *st);

/* simple sort insertion */
void			turksort(t_stock *st);
/* medium sort chunk */
void			chunksort(t_stock *st);
int				chunk_size(int n);
/* complex sort radix */
void			radixsort(t_stock *st);

/* tools_sort */
int				is_sort(t_stack *sta);
int				is_rsort(t_stack *sta);
int				is_done(t_stock *st);
long			find_index_pos(t_stack *sta, size_t x);
long			find_max(t_stack *sta);
void			initchunk(t_stack **sta);
void			move(t_stock *st, t_move *m);
t_move			best_move(long pos_a, long size_a, long pos_b, long size_b);

#endif
