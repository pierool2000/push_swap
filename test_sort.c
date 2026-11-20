/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/20 11:26:30 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	freestructops(t_op *ops)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		free(ops[i].op);
		i++;
	}
	free(ops);
}



//void	inittest(t_stock *st)
//{
//	t_stack	*sta_a = NULL;
//	ft_lstadd_back(&sta_a, ft_lstnew(2));
//	ft_lstadd_back(&sta_a, ft_lstnew(1));
//	ft_lstadd_back(&sta_a, ft_lstnew(3));
//	ft_lstadd_back(&sta_a, ft_lstnew(6));
//	ft_lstadd_back(&sta_a, ft_lstnew(5));
//	ft_lstadd_back(&sta_a, ft_lstnew(8));
//	st->sta_a = sta_a;
//	st->sta_b = NULL;
//}

//void	inittest(t_stock *st)
//{
//	int		tab[] = {42, -7, 15, 0, 99, -150, 3, 27, -1, 64,
//		8, 2147483647, -2147483648, 11, -33, 500, 7, -88, 21, 1000};
//	int		size;
//	int		i;
//	t_stack	*sta_a;

//	sta_a = NULL;
//	size = sizeof(tab) / sizeof(tab[0]);
//	i = 0;
//	while (i < size)
//	{
//		ft_lstadd_back(&sta_a, ft_lstnew(tab[i]));
//		i++;
//	}
//	st->sta_a = sta_a;
//	st->sta_b = NULL;
//}

void	inittest(t_stock *st)
{
	int		tab[] = {-837, -809, -794, -935, -682, 149, -715, -987, -912, -811,
		-791, -907, -822, -772, -839, -939, -607, -571, -802, -949,
		-524, -141, -593, -858, -543, -273, -553, -549, -296, -265,
		-674, -304, -534, -437, -454, -459, -667, -560, -225, -408,
		-400, -431, -311, 98, -253, 888, -222, 116, -260, -745,
		206, 436, 354, 232, -81, -242, 182, 301, 466, -946,
		34, 309, -60, 330, -136, 130, 236, 494, 209, 287,
		508, 518, 827, 442, 698, -135, 266, 437, 650, 372,
		-499, 554, -72, 583, 774, 751, 657, 652, 516, 735,
		429, 764, 780, 708, 813, 992, 563, 960, 918, 385};
	int		size;
	int		i;
	int		max;
	t_stack	*sta_a;

	sta_a = NULL;
	size = sizeof(tab) / sizeof(tab[0]);
	i = 0;
	max = tab[0];
	while (i < size)
	{
		ft_lstadd_back(&sta_a, ft_lstnew(tab[i]));
		if (max < tab[i])
			max = tab[i];
		i++;
	}
	st->sta_a = sta_a;
	st->sta_b = NULL;
	st->max = max;
}

void print_stack(t_stack *s)
{
    while (s)
    {
        printf("%d ", s->nbr);
        s = s->next;
    }
    printf("\n");
}

void	print_listop(t_op *ops)
{
	int	result = 0;
	
	for(int i = 0; i < 11; i++)
	{
		printf("%s -- %d\n", ops[i].op, ops[i].nbr);
		result += ops[i].nbr;
	}
	printf("nombre d'op %d\n", result);
}

int	test(void)
{
	t_stock	st;

	st.print = 0;
	
	initstructops(&st);
	printf("\nbubblesort\n");
	inittest(&st);
	print_stack(st.sta_a);
	bubblesort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);
	
	initstructops(&st);
	printf("\nselectsort\n");
	inittest(&st);
	print_stack(st.sta_a);
	selectsort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);

	initstructops(&st);
	printf("\ninsertionsort\n");
	inittest(&st);
	print_stack(st.sta_a);
	insertionsort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);
	
	return (0);
}
