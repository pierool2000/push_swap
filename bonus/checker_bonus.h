/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fpochon <fpochon@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:35:13 by fpochon           #+#    #+#             */
/*   Updated: 2026/11/26 11:27:56 by fpochon          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"

typedef struct s_node
{
	int				val;
	struct s_node	*next;
}	t_node;

int 	parse_args(int argc, char **argv, t_node **a);
void 	free_stack(t_node **stack);
int		is_sorted(t_node *a);

char	*read_line(int fd);

void	op_swap(t_node **s);
void	op_push(t_node **src, t_node **dst);
void	op_rot(t_node **s);
void	op_rrot(t_node **s);
int		exec_double_op(char *line, t_node **a, t_node **b);
int		exec_instruction(char *line, t_node **a, t_node **b);

char	*append_char(char *str, char c, int len);
int		strict_atoi(const char *s, int *out);
int		add_back_unique(t_node **a, int val);
void	free_split(char **tab);

int		error_exit(t_node **a, t_node **b, char *line);
int		read_and_exec(t_node **a, t_node **b);

#endif
