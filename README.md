*This project has been created as part of the 42 curriculum by jeocha.*

<h1 align="center">LIBFT</h1>

<p align="center">
<img src="https://img.shields.io/badge/language-C-12bab9?style=flat-square"/>
<img src="https://img.shields.io/badge/functions-43-12bab9?style=flat-square"/>
<img src="https://img.shields.io/badge/library-libft.a-12bab9?style=flat-square"/>
</p>

<p align="center">
<a href="#description">Description</a>
<a href="#instructions">Instructions</a> •
<a href="#library">Library</a> •
<a href="#resources">Resources</a>
</p>

## Description
Libft is my own C library: a collection of functions that I can reuse in later 42 projects.

`libft.h` declares 43 functions: 23 libc functions, 11 additional functions, 9 linked list functions.

## Instructions
Run these commands at the root of the repository:

- `make all`: build `libft.a`
- `make clean`: remove the object files
- `make fclean`: remove the object files and `libft.a`
- `make re`: rebuild everything from scratch

The sources are compiled with `cc -Wall -Wextra -Werror`.

To use the library, add `#include "libft.h"` to your code and link it:

```bash
cc -Wall -Wextra -Werror your_program.c libft.a
```

## Library
Every function below is declared in `libft.h`.

The linked list functions use the `t_list` struct, which has `content` and `next`.

### Libc functions
- `ft_isalpha`: checks for a letter (returns 1 or 0)
- `ft_isdigit`: checks for a digit (returns 1 or 0)
- `ft_isalnum`: checks for a letter or a digit (returns 1 or 0)
- `ft_isascii`: checks for an ASCII character (returns 1 or 0)
- `ft_isprint`: checks for a printable character (returns 1 or 0)
- `ft_strlen`: returns the length of a string
- `ft_memset`: fills memory with one byte value
- `ft_bzero`: fills memory with zero bytes
- `ft_memcpy`: copies bytes between areas that do not overlap
- `ft_memmove`: copies bytes even when the areas overlap
- `ft_strlcpy`: copies a string into a buffer of a given size
- `ft_strlcat`: appends a string to a buffer of a given size
- `ft_toupper`: converts a lowercase letter to uppercase
- `ft_tolower`: converts an uppercase letter to lowercase
- `ft_strchr`: finds the first occurrence of a character
- `ft_strrchr`: finds the last occurrence of a character
- `ft_strncmp`: compares at most n characters of two strings
- `ft_memchr`: finds a byte in a memory area
- `ft_memcmp`: compares two memory areas
- `ft_strnstr`: finds a substring within the first len characters
- `ft_atoi`: converts a string to an int
- `ft_calloc`: allocates memory and sets it to zero
- `ft_strdup`: returns an allocated copy of a string

### Additional functions
- `ft_substr`: returns an allocated substring
- `ft_strjoin`: returns a new string made of two strings
- `ft_strtrim`: returns a copy with the given characters removed from both ends
- `ft_split`: splits a string into an array using a delimiter
- `ft_itoa`: converts an int to an allocated string
- `ft_strmapi`: builds a new string by applying a function to each character
- `ft_striteri`: applies a function to each character in place
- `ft_putchar_fd`: writes a character to a file descriptor
- `ft_putstr_fd`: writes a string to a file descriptor
- `ft_putendl_fd`: writes a string and a newline to a file descriptor
- `ft_putnbr_fd`: writes an int to a file descriptor

### Linked list functions
- `ft_lstnew`: creates a new list node
- `ft_lstadd_front`: adds a node at the beginning of a list
- `ft_lstsize`: counts the nodes of a list
- `ft_lstlast`: returns the last node
- `ft_lstadd_back`: adds a node at the end of a list
- `ft_lstdelone`: frees one node and its content
- `ft_lstclear`: deletes a node and all the nodes after it
- `ft_lstiter`: applies a function to the content of each node
- `ft_lstmap`: builds a new list by applying a function to each node

## Resources


### References
- The Linux man pages (for example `man 3 memmove`): what each libc function must do
- The 42 Norm and `norminette`: the coding style every file follows
- GNU Make manual (https://www.gnu.org/software/make/manual/): rules and variables of the Makefile

### How AI was used
- Tasks: an AI tutor explained concepts and error messages, reviewed my code and suggested the wording of this README.
- Parts of the project: the functions I asked questions about, and the text of this README.	