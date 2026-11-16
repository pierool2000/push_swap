*This project has been created as part of the 42 curriculum by pclary.*

Description
*Libft* is a 42 project that aims to recreate the C library in order to better understand how it works.
Examples: strlen, memset, strncmp, etc.
It also adds useful functions for strings (Ex: strjoin, strtrim, split, etc.) and linked lists (Ex: lstnew, lstclear, etc.).

Instructions:
You'll need to install *CC (GCC)* and a *Makefile* to use this repository.
rule Makefile and compilation with libft:
	-too create the libft.a and all *.o
		make

	-delete all *.o
		make clean 

	-delete all *.o and libft.a
		make fclean 

	-use fclean and all(make)for remake the libft.a
		make re

	-compilation
		cc -Wall -Wextra -Werror (main.c) -I includes -L.(path too the lib) -lft

Resources
	For the documentation, the man pages for the functions and research into 
	the behaviour of the functions were carried out using AI and the documentation provided under paragraph 42

all protoype func:

struct for the linklist
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

int				ft_isalnum(int c)
	checks whether the character is indeed alphanumeric 
	and returns 1 if this is the case; otherwise, it returns 0

int				ft_isalpha(int c)
	This function checks whether the character is indeed a lower-case or upper-case letter
	and returns 1 if this is the case; otherwise, it returns 0 

int				ft_isascii(int c)
	checks whether the character is in the ASCII table
	and returns 1 if this is the case; otherwise, it returns 0

int				ft_isdigit(int c)
	This function checks whether the char is a number
	and returns 1 if this is the case; otherwise, it returns 0

int				ft_isprint(int c)
	Check whether the character displays(print) correctly
	and returns 1 if this is the case; otherwise, it returns 0

char			*ft_strchr(const char *str, int c);
	The strchr function searches for the first occurrence of a character in a string. It returns the part of the string starting from the character found, and returns NULL if it finds nothing. 

size_t			ft_strlen(const char *str)
	measures the length of the string

int				ft_strncmp(const char *s1, const char *s2, size_t n)
	The strncmp function compares the first n characters of two strings. 
		- 0: The strings are identical for the first n characters.
		- Negative value: The first string comes before the second (in alphabetical order).
		- Positive value: The first string comes after the second.

char			*ft_strrchr(const char *str, int c)
	The strrchr function searches for the last occurrence of a character in a string (it searches from the end).
		- Found: It returns a pointer to the last occurrence of that character.
		- Not found: It returns NULL

size_t			ft_strlcpy(char *dest, const char *src, size_t size)
	La fonction strlcpy copie une chaîne dans une autre de manière sécurisée en garantissant que le résultat se termine toujours par '\0'.
		- Sécurité : Elle prend en paramètre la taille maximale du tampon de destination pour éviter tout débordement.
		- Valeur de retour : Elle renvoie la longueur totale de la chaîne qu'elle a tenté de créer (la taille de la chaîne source), ce qui permet de détecter facilement si le texte a été tronqué.

size_t			ft_strlcat(char *dest, const char *src, size_t dest_size)
	The strlcat function appends one string to the end of another in a safe manner, ensuring that the result always ends with “\0”.
		- Safety: It uses the maximum size of the destination buffer to prevent any buffer overflows.
		- Return value: It returns the total length of the string it attempted to create (initial size of the destination + size of the source). If this total is greater than or equal to the size of the buffer, the text has been truncated.

char			*ft_strnstr(const char *big, const char *little, size_t len)
	The strnstr function searches for the first occurrence of a substring within a string, but limits the search to the first n characters.
		- Found: It returns a pointer to the start of the substring found.
		- Not found: It returns NULL.
		- Empty string: If the substring to be searched for is empty, it returns a pointer to the original string.

void			*ft_memset(void *s, int c, size_t n)
	The memset function fills a memory area with a specific byte.
		- Action: It copies the given value into the first n bytes of the memory block pointed to.
		- Common use: It is very often used to initialise or reset an array or structure to zero (0).
		- Return value: It returns a pointer to the memory area that has been filled.

void			ft_bzero(void *s, size_t n)
	The bzero function sets all bytes in a block of memory to zero (“\0”).
		- Action: It writes zeros to the first n bytes of the area pointed to.
		- Status: It is obsolete and deprecated. memset should be used instead in modern code.

void			*ft_memcpy(void *dest, const void *src, size_t n)
	The memcpy function copies a block of memory from one area to another.
		- Action: It copies exactly n bytes from the source area to the destination area.
		- Condition: The two memory areas must not overlap (otherwise the behaviour is undefined).
		- Return value: It returns a pointer to the destination area.

void			*ft_memmove(void *dest, const void *src, size_t n)
	The memmove function copies a block of memory from one area to another, even if they overlap.
		- Safety: Unlike memcpy, it handles overlap correctly by copying the bytes safely (as if it were passing through a temporary area).
		- Usage: Ideal for moving or shifting data within the same array.
		- Return value: It returns a pointer to the destination area.

void			*ft_memchr(const void *s, int c, size_t n)
	The `memchr` function searches for the first occurrence of a specific byte in a block of memory.
		- Found: It returns a pointer to that byte.
		- Not found: It returns `NULL`.
		- Limit: It stops the search after examining exactly `n` bytes (it does not stop at `“\0”`).

int				ft_memcmp(const void *s1, const void *s2, size_t n)
	The memcmp function compares two blocks of memory byte by byte over a length of n bytes.
		- 0: The two memory regions are exactly the same.
		- Negative value: The first byte that differs is smaller in the first region.
		- Positive value: The first byte that differs is larger in the first region.

int				ft_tolower(int c);
	The tolower function converts an upper-case letter to its lower-case equivalent.
		- Upper-case letter: it returns the matching lower-case letter.
		- Anything else: it returns the character unchanged.

int				ft_toupper(int c);
	The toupper function converts a lower-case letter to its upper-case equivalent.
		- Lower-case letter: it returns the matching upper-case letter.
		- Anything else: it returns the character unchanged.

int				ft_atoi(char *str);
	The atoi function converts the beginning of a string into an integer.
		- It skips the leading white spaces (space, \t, \n, \v, \f, \r).
		- It accepts one optional sign ('+' or '-'), then reads the digits.
		- It stops at the first character that is not a digit.
Return value: the converted number, or 0 if no conversion is possible.

char			*ft_itoa(int n);
	Allocates memory (using malloc(3)) and returns a string representing the integer received as an
	argument. Negative numbers must be handled.
		- The string representing the integer.
		- NULL if the allocation fails.

char			*ft_substr(char const *s, unsigned int start, size_t len);
	Allocates memory (using malloc(3)) and returns a substring from the string ’s’.
	The substring starts at index ’start’ and has a maximum length of ’len’.
		- The substring.
		- NULL if the allocation fails.

char			*ft_strjoin(char const *s1, char const *s2);
	Allocates memory (using malloc(3)) and returns a new string, which is the result of concatenating ’s1’ and ’s2’.
		- The new string.
		- NULL if the allocation fails.

char			*ft_strtrim(char const *s1, char const *set);
	Allocates memory (using malloc(3)) and returns a copy of ’s1’ with characters from ’set’ removed
	from the beginning and the end.
		- The trimmed string.
		- NULL if the allocation fails.

char			**ft_split(char const *s, char c);
	Allocates memory (using malloc(3)) and returns an array of strings obtained by splitting ’s’ using
	the character ’c’ as a delimiter. Each string in the returned array is allocated independently.
	The array of pointers itself is also allocated dynamically. The returned array must be NULL terminated.
		- The array of new strings resulting from the split.
		- NULL if any allocation fails.
		- The returned structure will be released using:
			1)free() on each string in the array;
			2) free() thearray itself.

char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
	Applies the function f to each character of the string s, passing its index as the first argument
	and the character itself as the second. A new string is created (using malloc(3)) to store the
	results from the successive applications of f.
		- The string created from the successive applications of ’f’.
		- Returns NULL if the allocation fails.

void			ft_striteri(char *s, void (*f)(unsigned int, char *));
	Applies the function ’f’ to each character of the string passed as argument, passing its index as
	the first argument. Each character is passed by address to ’f’ so it can be modified if necessary.
		- s: The string to iterate over.
		- f: The function to apply to each character.

char			*ft_strdup(const char *str);
	The strdup function creates a copy of a string in newly allocated memory (using malloc).
		- The copy includes the terminating '\0'.
		- Return value: a pointer to the new string, or NULL if the allocation fails.
		- The returned string must be freed by the caller.

void			*ft_calloc(size_t nmemb, size_t size);
	The calloc function allocates memory for an array of nmemb elements of size bytes each, and sets all the bytes to zero.
		- Return value: a pointer to the allocated memory, or NULL if the allocation fails.
		- If nmemb or size is 0, it returns a unique pointer that can be passed to free().

void			ft_putchar_fd(char c, int fd);
	Outputs the character ’c’ to the specified file descriptor.
		- c: The character to output.
		- fd: The file descriptor on which to write.

void			ft_putstr_fd(char *s, int fd);
	Outputs the string ’s’ to the specified file descriptor.
		- s: The string to output.
		- fd: The file descriptor on which to write.

void			ft_putendl_fd(char *s, int fd);
	Outputs the string ’s’ to the specified file descriptor followed by a newline.
		- s: The string to output.
		- fd: The file descriptor on which to write.

void			ft_putnbr_fd(int n, int fd);
	Outputs the integer ’n’ to the specified file descriptor.
		- n: The integer to output.
		- fd: The file descriptor on which to write.

t_list			*ft_lstnew(void *content);
	Allocates memory (using malloc(3)) and returns a new node. The ’content’ member variable is
	initialized with the given parameter ’content’.
	The variable ’next’ is initialized to NULL.
		- A pointer to the new node

void			ft_lstadd_front(t_list **lst, t_list *new);
	Adds the node ’new’ at the beginning of the list.
		- lst: The address of a pointer to the first node of a list.
		- new: The address of a pointer to the node to be added.

unsigned int	ft_lstsize(t_list *lst);
	Counts the number of nodes in the list.

t_list			*ft_lstlast(t_list *lst);
	Returns the last node of the list.

void			ft_lstadd_back(t_list **lst, t_list *new);
	Adds the node ’new’ at the end of the list.
		- lst: The address of a pointer to the first node of a list.
		- new: The address of a pointer to the node to be added

void			ft_lstiter(t_list *lst, void (*f)(void *))
	Iterates through the list ’lst’ and applies the function ’f’ to the content of each node.
		- lst: The address of a pointer to a node.
		- f: The address of the function to apply to each node’s content.
void			ft_lstdelone(t_list *lst, void (*del)(void*));
	Takes a node as parameter and frees its content using the function ’del’. Free the node itself but
	does NOT free the next node.
		- lst: The node to free.
		- del: The address of the function used to delete the content.

void			ft_lstclear(t_list **lst, void (*del)(void*));
	Deletes and frees the given node and all its successors, using the function ’del’ and free(3).
	Finally, set the pointer to the list to NULL.
		- lst: The address of a pointer to a node.
		- del: The address of the function used to delete the content of the node.

t_list			*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
	Iterates through the list ’lst’, applies the function ’f’ to each node’s content, and creates
	a new list resulting of the successive applications of the function ’f’. The ’del’ function is used to delete the content of a node if needed.
		- lst: The address of a pointer to a node.
		- f: The address of the function applied to each node’s content.
		- del: The address of the function used to delete a node’s content if needed.
