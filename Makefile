NAME	=	push_swap

LIBFT_DIR	=	libft

LIBFT	=	$(LIBFT_DIR)/libft.a

SRCS	=	push_swap.c						\
			lstfile/ft_lstadd_back.c		\
			lstfile/ft_lstadd_front.c		\
			lstfile/ft_lstclear.c			\
			lstfile/ft_lstdelone.c			\
			lstfile/ft_lstgetfront.c		\
			lstfile/ft_lstgetlast.c			\
			lstfile/ft_lstgetone.c			\
			lstfile/ft_lstiter.c			\
			lstfile/ft_lstlast.c			\
			lstfile/ft_lstmap.c				\
			lstfile/ft_lstnew.c				\
			lstfile/ft_lstsize.c			\
			sortfile/op_stack_a.c			\
			sortfile/op_stack_b.c			\
			sortfile/op_stack_mix.c			\
			sortfile/op_stack_pros.c		\
			sortfile/simple_sort.c			\
			sortfile/sort_tools.c			\
			sortfile/sort_init.c			\
			sortfile/medium_sort.c			\
			sortfile/medium_sort_tools.c	\
			sortfile/complex_sort.c			\
			parsingfile/ft_bench.c			\
			parsingfile/ft_utils.c			\
			parsingfile/parsing.c			\

OBJS	=	$(SRCS:.c=.o)

CC	=	cc

RM	=	rm -rf

CFLAGS	=	-Wall -Wextra -Werror

INCLUDE	=	-I . -I $(LIBFT_DIR)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(INCLUDE) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(RM) $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
