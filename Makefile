NAME		=	push_swap
BONUS_NAME	=	checker

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror

LIBFT_DIR	=	libft
LIBFT		=	$(LIBFT_DIR)/libft.a

SRCS		=	push_swap.c						\
				parsingfile/parsing.c			\
				parsingfile/ft_bench.c			\
				parsingfile/ft_utils.c			\
				sortfile/sort_init.c			\
				sortfile/sort_tools.c			\
				sortfile/simple_sort.c			\
				sortfile/medium_sort.c			\
				sortfile/medium_sort_tools.c	\
				sortfile/complex_sort.c			\
				sortfile/complex_sort_tools.c	\
				sortfile/op_stack_a.c			\
				sortfile/op_stack_b.c			\
				sortfile/op_stack_mix.c			\
				sortfile/op_stack_pros.c		\
				lstfile/ft_lstnew.c				\
				lstfile/ft_lstadd_front.c		\
				lstfile/ft_lstadd_back.c		\
				lstfile/ft_lstsize.c			\
				lstfile/ft_lstlast.c			\
				lstfile/ft_lstdelone.c			\
				lstfile/ft_lstclear.c			\
				lstfile/ft_lstiter.c			\
				lstfile/ft_lstmap.c				\
				lstfile/ft_lstgetone.c			\
				lstfile/ft_lstgetlast.c			\
				lstfile/ft_lstgetfront.c

BONUS_SRCS	=	bonus/checker_bonus.c			\
				bonus/checker_parse_bonus.c		\
				bonus/checker_ops_bonus.c		\
				bonus/checker_rot_bonus.c		\
				bonus/checker_gnl_bonus.c

OBJS		=	$(SRCS:.c=.o)
BONUS_OBJS	=	$(BONUS_SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(LIBFT) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I. -I$(LIBFT_DIR) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
