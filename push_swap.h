/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   psh_sp.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pclary <pclary@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:30:43 by pclary            #+#    #+#             */
/*   Updated: 2026/11/18 10:52:07 by pclary           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_psh_sp
{
	int			nbr;
	struct s_psh_sp	*next;
}	t_psh_sp;

typedef struct s_op
{
	char	*op;
	int		nbr;
}	t_op;

typedef struct s_stock
{
	t_psh_sp	*pile_a;
	t_psh_sp	*pile_b;
	t_op		*ops;
	int			len;
	char		*type;
	float		dis;
	int			print;
}	t_stock;


void			ft_lstadd_back(t_psh_sp **lst, t_psh_sp *new);
void			ft_lstadd_front(t_psh_sp **lst, t_psh_sp *new);
void			ft_lstclear(t_psh_sp **lst, void (*del)(int));
void			ft_lstdelone(t_psh_sp *lst, void (*del)(int));
t_psh_sp		*ft_lstgetfront(t_psh_sp **lst);
t_psh_sp		*ft_lstgetlast(t_psh_sp **lst);
t_psh_sp		*ft_lstgetone(t_psh_sp **lst, int nbr);
void			ft_lstiter(t_psh_sp *lst, int (*f)(int));
t_psh_sp		*ft_lstlast(t_psh_sp *lst);
t_psh_sp		*ft_lstmap(t_psh_sp *lst, int (*f)(int), void (*del)(int));
t_psh_sp		*ft_lstnew(int nbr);
unsigned int	ft_lstsize(t_psh_sp *lst);

#endif