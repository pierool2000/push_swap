/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aviscogl <aviscogl@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 18:36:52 by pclary            #+#    #+#             */
/*   Updated: 2026/11/25 00:06:48 by aviscogl         ###   ########lyon.fr   */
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

void	test_op(t_stock *st)
{
	st->ops = malloc(sizeof(t_stock) * 11);
	st->ops[0].op = ft_strdup("sa");
	st->ops[0].nbr = 0;
	st->ops[1].op = ft_strdup("sb");
	st->ops[1].nbr = 0;
	st->ops[2].op = ft_strdup("ss");
	st->ops[2].nbr = 0;
	st->ops[3].op = ft_strdup("pa");
	st->ops[3].nbr = 0;
	st->ops[4].op = ft_strdup("pb");
	st->ops[4].nbr = 0;
	st->ops[5].op = ft_strdup("ra");
	st->ops[5].nbr = 0;
	st->ops[6].op = ft_strdup("rb");
	st->ops[6].nbr = 0;
	st->ops[7].op = ft_strdup("rr");
	st->ops[7].nbr = 0;
	st->ops[8].op = ft_strdup("rra");
	st->ops[8].nbr = 0;
	st->ops[9].op = ft_strdup("rrb");
	st->ops[9].nbr = 0;
	st->ops[10].op = ft_strdup("rrr");
	st->ops[10].nbr = 0;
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

//void	inittest(t_stock *st)
//{
//	int		tab[] = {-837, -809, -794, -935, -682, 149, -715, -987, -912, -811,
//		-791, -907, -822, -772, -839, -939, -607, -571, -802, -949,
//		-524, -141, -593, -858, -543, -273, -553, -549, -296, -265,
//		-674, -304, -534, -437, -454, -459, -667, -560, -225, -408,
//		-400, -431, -311, 98, -253, 888, -222, 116, -260, -745,
//		206, 436, 354, 232, -81, -242, 182, 301, 466, -946,
//		34, 309, -60, 330, -136, 130, 236, 494, 209, 287,
//		508, 518, 827, 442, 698, -135, 266, 437, 650, 372,
//		-499, 554, -72, 583, 774, 751, 657, 652, 516, 735,
//		429, 764, 780, 708, 813, 992, 563, 960, 918, 385};
//	int		size;
//	int		i;
//	int		max;
//	t_stack	*sta_a;

//	sta_a = NULL;
//	size = sizeof(tab) / sizeof(tab[0]);
//	i = 0;
//	max = tab[0];
//	while (i < size)
//	{
//		ft_lstadd_back(&sta_a, ft_lstnew(tab[i]));
//		if (max < tab[i])
//			max = tab[i];
//		i++;
//	}
//	st->sta_a = sta_a;
//	st->sta_b = NULL;
//	st->max = max;
//}

//void	inittest(t_stock *st)
//{
//	int		tab[] = {771, -667, 639, 661, -637, 806, -155, -949, -632, 509,
//		894, -319, 603, 907, -156, 643, 372, 770, 506, -491,
//		-453, -673, 613, 437, -778, -216, 787, -920, 759, -36,
//		-544, -591, 673, 881, -57, -283, -374, 681, 629, 785,
//		-533, -543, -951, 352, -604, -183, -327, -429, -857, 981,
//		584, -428, -280, 314, 44, -181, 392, 728, 99, -321,
//		924, -943, -763, 797, 988, -465, -634, 190, 972, -456,
//		-921, -777, 222, -110, -292, 493, 611, -357, -106, 242,
//		48, -211, 843, 181, -610, -478, -909, 452, -996, 65,
//		896, 652, 103, 407, 474, 926, 520, 510, 374, -596};
//	int		size;
//	int		i;
//	int		max;
//	t_stack	*sta_a;

//	sta_a = NULL;
//	size = sizeof(tab) / sizeof(tab[0]);
//	i = 0;
//	max = tab[0];
//	while (i < size)
//	{
//		ft_lstadd_back(&sta_a, ft_lstnew(tab[i]));
//		if (max < tab[i])
//			max = tab[i];
//		i++;
//	}
//	st->sta_a = sta_a;
//	st->sta_b = NULL;
//	st->max = max;
//}

//void	inittest(t_stock *st)
//{
//	int		tab[] = {990, 970, 950, 930, 910, 890, 870, 850, 830, 810,
//		790, 770, 750, 730, 710, 690, 670, 650, 630, 610,
//		590, 570, 550, 530, 510, 490, 470, 450, 430, 410,
//		210, 230, 250, 270, 290, 310, 330, 350, 370, 390,
//		10, 30, 50, 70, 90, 110, 130, 150, 170, 190,
//		-10, -30, -50, -70, -90, -110, -130, -150, -170, -190,
//		-210, -230, -250, -270, -290, -310, -330, -350, -370, -390,
//		-410, -430, -450, -470, -490, -510, -530, -550, -570, -590,
//		-610, -630, -650, -670, -690, -710, -730, -750, -770, -790,
//		-810, -830, -850, -870, -890, -910, -930, -950, -970, -990};
//	int		size;
//	int		i;
//	int		max;
//	t_stack	*sta_a;

//	sta_a = NULL;
//	size = sizeof(tab) / sizeof(tab[0]);
//	i = 0;
//	max = tab[0];
//	while (i < size)
//	{
//		ft_lstadd_back(&sta_a, ft_lstnew(tab[i]));
//		if (max < tab[i])
//			max = tab[i];
//		i++;
//	}
//	st->sta_a = sta_a;
//	st->sta_b = NULL;
//	st->max = max;
//	st->size_max = size;	// ajouté : chunk/radix en ont besoin
//}

void	inittest(t_stock *st)
{
	int		tab[] = {-990, 990, -970, 970, -950, 950, -930, 930, -910, 910,
		-890, 890, -870, 870, -850, 850, -830, 830, -810, 810,
		-790, 790, -770, 770, -750, 750, -730, 730, -710, 710,
		-690, 690, -670, 670, -650, 650, -630, 630, -610, 610,
		-590, 590, -570, 570, -550, 550, -530, 530, -510, 510,
		-490, 490, -470, 470, -450, 450, -430, 430, -410, 410,
		-390, 390, -370, 370, -350, 350, -330, 330, -310, 310,
		-290, 290, -270, 270, -250, 250, -230, 230, -210, 210,
		-190, 190, -170, 170, -150, 150, -130, 130, -110, 110,
		-90, 90, -70, 70, -50, 50, -30, 30, -10, 10};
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
	st->size_max = size;
}

void print_stack(t_stack *s)
{
    while (s)
    {
        printf("%d, ", s->nbr);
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

	test_op(&st);
	printf("\ninsertionsort\n");
	inittest(&st);
	//print_stack(st.sta_a);
	insertionsort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);
	
	test_op(&st);
	printf("\nchunksort\n");
	inittest(&st);
	st.size_max = ft_lstsize(st.sta_a);
	chunksort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);

	test_op(&st);
	printf("\nradixsort\n");
	inittest(&st);
	st.size_max = ft_lstsize(st.sta_a);
	radixsort(&st);
	print_listop(st.ops);
	print_stack(st.sta_a);
	ft_lstclear(&st.sta_a, NULL);
	ft_lstclear(&st.sta_b, NULL);
	freestructops(st.ops);
	
	return (0);
}
