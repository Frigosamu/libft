## Description

Libft is a custom C library that reimplements standard C library functions as part of the 42 curriculum's initial project. The main objective is to create a collection of useful functions for string manipulation, memory management, linked lists, and other common operations without relying on the standard C library functions. This allows students to better understand the internal workings of these functions and develop low-level C programming skills.

The library includes implementations of functions in categories such as character verification, string manipulation, memory management, type transformation, and linked list operations.

## Instructions

### Compilation

To compile the library, use the provided Makefile. Run the following commands in the project root:

- `make`: Compiles all source files and creates the static library `libft.a`.
- `make clean`: Removes object files (.o) generated during compilation.
- `make fclean`: Removes object files and the static library.
- `make re`: Performs a complete recompilation (fclean followed by all).

### Usage

Include the header file `libft.h` in your C programs:

```c
#include "libft.h"
```

Then compile your program by linking with the library:

```bash
cc -Wall -Werror -Wextra -I. your_program.c libft.a -o your_program
```

## Resources

### Classic References
- [C Standard Library Manual (man)](https://man7.org/linux/man-pages/): Complete documentation of C standard functions.
- [GeeksforGeeks C String Functions Tutorials](https://www.geeksforgeeks.org/c-string-functions/): Detailed explanations of functions like strlen, strcpy, etc.

### AI Usage
During the development of this project, AI was used for:
- Creating and editing the README.md file, including translation to English and content organization.

## Detailed Library Description

The libft library includes custom implementations of standard C functions, organized in the following categories:

### Character Verification Functions
- `ft_isalpha(int c)`: Checks if the character is alphabetic (A-Z, a-z).
- `ft_isdigit(int c)`: Checks if the character is a digit (0-9).
- `ft_isalnum(int c)`: Checks if the character is alphanumeric (alphabetic or digit).
- `ft_isascii(int c)`: Checks if the character is in the ASCII range (0-127).
- `ft_isprint(int c)`: Checks if the character is printable (32-126).

### String Manipulation Functions
- `ft_strlen(const char *s)`: Calculates the length of a string.
- `ft_strlcpy(char *dst, const char *src, size_t size)`: Copies a string with size limit.
- `ft_strlcat(char *dst, const char *src, size_t size)`: Concatenates strings with size limit.
- `ft_strchr(const char *s, int c)`: Searches for the first occurrence of a character in a string.
- `ft_strrchr(const char *s, int c)`: Searches for the last occurrence of a character in a string.
- `ft_strncmp(const char *s1, const char *s2, size_t n)`: Compares two strings up to n characters.
- `ft_strnstr(const char *big, const char *little, size_t len)`: Searches for a substring in a string with limit.
- `ft_strdup(const char *s)`: Duplicates a string by allocating memory.
- `ft_substr(char const *s, unsigned int start, size_t len)`: Extracts a substring.
- `ft_strjoin(char const *s1, char const *s2)`: Joins two strings.
- `ft_strtrim(char const *s1, char const *set)`: Removes specified characters from the ends.
- `ft_split(char const *s, char c)`: Splits a string into an array of substrings using a delimiter.
- `ft_strmapi(char const *s, char (*f)(unsigned int, char))`: Applies a function to each character of a string.
- `ft_striteri(char *s, void (*f)(unsigned int, char *))`: Applies a function to each character of a string (modifying the original).

### Memory Management Functions
- `ft_memset(void *s, int c, size_t n)`: Fills a memory block with a value.
- `ft_bzero(void *s, size_t n)`: Fills a memory block with zeros.
- `ft_memcpy(void *dst, const void *src, size_t n)`: Copies a memory block.
- `ft_memmove(void *dst, const void *src, size_t n)`: Copies a memory block (handles overlap).
- `ft_memchr(const void *s, int c, size_t n)`: Searches for a character in a memory block.
- `ft_memcmp(const void *s1, const void *s2, size_t n)`: Compares two memory blocks.
- `ft_calloc(size_t nmemb, size_t size)`: Allocates and initializes memory.

### Transformation Functions
- `ft_toupper(int c)`: Converts a character to uppercase.
- `ft_tolower(int c)`: Converts a character to lowercase.
- `ft_atoi(const char *nptr)`: Converts a string to an integer.
- `ft_itoa(int n)`: Converts an integer to a string.

### File Descriptor Output Functions
- `ft_putchar_fd(char c, int fd)`: Writes a character to a file descriptor.
- `ft_putstr_fd(char *s, int fd)`: Writes a string to a file descriptor.
- `ft_putendl_fd(char *s, int fd)`: Writes a string followed by a newline to a file descriptor.
- `ft_putnbr_fd(int n, int fd)`: Writes an integer to a file descriptor.

### Linked List Functions
- `ft_lstnew(void *content)`: Creates a new list node.
- `ft_lstadd_front(t_list **lst, t_list *new)`: Adds a node to the front of the list.
- `ft_lstsize(t_list *lst)`: Calculates the size of the list.
- `ft_lstlast(t_list *lst)`: Gets the last node of the list.
- `ft_lstadd_back(t_list **lst, t_list *new)`: Adds a node to the end of the list.
- `ft_lstdelone(t_list *lst, void (*del)(void *))`: Deletes a node from the list.
- `ft_lstclear(t_list **lst, void (*del)(void *))`: Deletes the entire list.
- `ft_lstiter(t_list *lst, void (*f)(void *))`: Applies a function to each element of the list.
- `ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))`: Creates a new list by applying a function to each element.

All functions are implemented in an efficient and safe manner, handling edge cases such as null pointers and memory boundaries.