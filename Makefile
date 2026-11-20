NAME	=	push_swap

LIBFT_DIR	=	libft

LIBFT	=	$(LIBFT_DIR)/libft.a

SRCS	=	push_swap.c					\
			srcs/ft_lstadd_back.c		\
			srcs/ft_lstadd_front.c		\
			srcs/ft_lstclear.c			\
			srcs/ft_lstdelone.c			\
			srcs/ft_lstgetfront.c		\
			srcs/ft_lstgetlast.c		\
			srcs/ft_lstgetone.c			\
			srcs/ft_lstiter.c			\
			srcs/ft_lstlast.c			\
			srcs/ft_lstmap.c			\
			srcs/ft_lstnew.c			\
			srcs/ft_lstsize.c			\
			srcs/op_stack_a.c			\
			srcs/op_stack_b.c			\
			srcs/op_stack_mix.c			\
			srcs/op_stack_pros.c		\
			srcs/initstruct.c			\
			srcs/simple_sort.c			\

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