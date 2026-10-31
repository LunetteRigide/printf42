*This project has been created as part of the 42 curriculum by edevinas.*

# Libft

## Description

Libft is the first project of the 42 curriculum. The goal is to build, from scratch, a static C library (`libft.a`) that re-implements a selection of standard C library functions, adds a set of useful utility functions, and provides a small toolkit to manipulate singly linked lists.

The project teaches the fundamentals needed for every later project:

- how the standard library functions actually behave, including their edge cases (empty strings, `size == 0`, characters above 127, overlapping memory areas, integer limits);
- dynamic memory management with `malloc` and `free`, and how to avoid leaks, including when an allocation fails halfway through a function;
- pointer manipulation, `const` correctness and function pointers;
- how to write clean, norm-compliant C and to organize code into a reusable library built with a `Makefile`.

The library is organized in three parts:

1. **Libc functions**: re-implementations of functions from `<string.h>`, `<ctype.h>` and `<stdlib.h>`.
2. **Additional functions**: string, number and file-descriptor utilities that are not in the libc (or are not in this form).
3. **Linked list functions**: a `t_list` structure and the functions to create, add, count, iterate over, transform and free lists.

## Instructions

### Compilation

The project is compiled with `cc` using the flags `-Wall -Wextra -Werror` (plus `-g` for debugging). Every function, including the linked list ones, is built by the default rule: there is no separate `bonus` rule.

```sh
make          # builds libft.a, with all the functions
make clean    # removes the object files
make fclean   # removes the object files and libft.a
make re       # fclean, then all
```

### Usage in another project

Include the header in your source files:

```c
#include "libft.h"
```

Then compile and link against the library:

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

Use `-I<path>` and `-L<path>` if `libft.h` and `libft.a` are not in the current directory.

### Linked list example

```c
t_list	*list = NULL;

ft_lstadd_back(&list, ft_lstnew(ft_strdup("hello")));
ft_lstadd_back(&list, ft_lstnew(ft_strdup("world")));
ft_lstsize(list);          /* 2 */
ft_lstclear(&list, free);  /* frees every node and its content */
```

### Norm check

```sh
norminette
```

## Resources

### References

- The `man` pages of every re-implemented function (`man 3 strlcpy`, `man 3 memmove`, `man 3 strnstr`, ...) and `man 2 write`.
- The 42 `libft` subject.
- The C standard library documentation, for the exact behavior of `atoi`, `calloc` and the `ctype` functions.
- Documentation and tutorials on singly linked lists and on function pointers in C.

### Use of AI

AI (Claude) was used as a tutor during this project, not as a code generator. It was used for:

- **Explaining concepts and prototypes**: what a function must return, how function pointers are written, why `t_list **` is needed, what `strlcpy`/`strlcat` return values mean, how `const` and casts work.
- **Hints and guided questions**: step-by-step plans for each function, and traces on small examples to understand an algorithm before writing it.
- **Reviewing my code**: pointing out errors and edge cases (off-by-one errors, unsigned underflow, `NULL` checks, memory leaks on allocation failure) in code I had written, so that I could fix them myself.
- **Understanding tool output**: compiler and linker messages, `norminette` messages, tester output, and some editor (clangd) configuration.
- **This README**: the structure and a first draft were generated with AI, then reviewed by me.

All the library functions, the tests and the `Makefile` were written by me. I can explain every function and every line of the project.

## Library description

### Part 1: Libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is a letter. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is a letter or a digit. |
| `ft_isascii` | Checks whether a value is in the ASCII range (0 to 127). |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_strlen` | Returns the length of a string, without the terminating `'\0'`. |
| `ft_strchr` | Returns a pointer to the first occurrence of a character in a string. |
| `ft_strrchr` | Returns a pointer to the last occurrence of a character in a string. |
| `ft_strncmp` | Compares at most `n` characters of two strings, as `unsigned char`. |
| `ft_strnstr` | Locates a substring in a string, searching at most `len` characters. |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always terminating it, and returns the length of the source. |
| `ft_strlcat` | Appends a string to a buffer of a given size, always terminating it, and returns the length it tried to create. |
| `ft_strdup` | Returns a newly allocated copy of a string. |
| `ft_memset` | Fills a memory area with a byte. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies a memory area (areas must not overlap). |
| `ft_memmove` | Copies a memory area, correctly handling overlapping areas. |
| `ft_memchr` | Locates a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas, byte by byte, as `unsigned char`. |
| `ft_atoi` | Converts the beginning of a string to an `int`. |
| `ft_calloc` | Allocates zero-initialized memory, returning `NULL` on multiplication overflow. |

### Part 2: Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a new string extracted from a string, from an index and with a maximum length. |
| `ft_strjoin` | Returns a new string made of two strings concatenated. |
| `ft_strtrim` | Returns a copy of a string without the characters of a given set at both ends. |
| `ft_split` | Splits a string on a delimiter character and returns a `NULL`-terminated array of newly allocated strings. |
| `ft_itoa` | Converts an `int` to a newly allocated string, including negative numbers and `INT_MIN`. |
| `ft_strmapi` | Applies a function to each character of a string and returns the new string built from the results. |
| `ft_striteri` | Applies a function to each character of a string, in place, giving it the index and the address of the character. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Part 3: Linked list functions

The list nodes use the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node holding the given content, with `next` set to `NULL`. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list, handling the empty list case. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstdelone` | Frees the content of a node with a given function, then frees the node itself. |
| `ft_lstclear` | Deletes and frees a node and all the following ones, then sets the list head to `NULL`. |
| `ft_lstiter` | Applies a function to the content of every node. |
| `ft_lstmap` | Builds a new list by applying a function to the content of every node, freeing everything if an allocation fails. |

## Technical choices

- **Static helper functions**: helpers such as the word counter of `ft_split` and the digit counter of `ft_itoa` are declared `static`, so they are not exported by the library.
- **Unsigned comparisons**: `ft_strncmp` and `ft_memcmp` compare bytes as `unsigned char`, like the standard library, so that characters above 127 are ordered correctly.
- **Overflow protection**: `ft_calloc` detects a multiplication overflow and returns `NULL` instead of allocating a too-small area.
- **`INT_MIN` handling**: `ft_itoa` and `ft_putnbr_fd` handle `-2147483648` without overflowing.
- **Memory safety**: every function that allocates memory checks the result of `malloc`. `ft_split` and `ft_lstmap` free everything they already allocated if a later allocation fails.
