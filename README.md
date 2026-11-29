*This project has been created as part of the 42 curriculum by asatar*

# Libft

## Description

Libft is the first project of the 42 Common Core. The goal is to write my own C library, `libft.a`, with general-purpose functions I can reuse in later projects (where the standard library is often not allowed).

Writing these functions myself teaches how they work underneath: memory handling, pointer arithmetic, string handling, dynamic allocation and linked lists.

### Library overview

The library has three parts.

#### Part 1 – Libc functions
These reimplement standard `libc` functions with the same prototypes and behaviour, prefixed with `ft_`.

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr` |
| Conversion | `ft_atoi` |
| Allocation | `ft_calloc`, `ft_strdup` |

#### Part 2 – Additional functions
These functions are not in `libc`, or exist there in a different form.

| Function | Description |
|---|---|
| `ft_substr` | Returns a new substring of `s`, starting at `start`, of at most `len` characters |
| `ft_strjoin` | Returns a new string made of `s1` followed by `s2` |
| `ft_strtrim` | Returns a copy of `s1` without the characters in `set` at its start and end |
| `ft_split` | Splits `s` on the delimiter `c` into a NULL-terminated array of strings |
| `ft_itoa` | Converts an integer to a newly allocated string (handles negatives and `INT_MIN`) |
| `ft_strmapi` | Returns a new string made by applying `f` to each character and its index |
| `ft_striteri` | Applies `f` to each character of a string in place, passing its index |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

#### Part 3 – Linked lists
These functions work on the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content |
| `ft_lstadd_front` | Adds a node at the start of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstsize` | Counts the nodes in the list |
| `ft_lstlast` | Returns the last node of the list |
| `ft_lstdelone` | Frees a node's content with `del`, then frees the node |
| `ft_lstclear` | Deletes and frees a node and all the nodes after it, then sets the pointer to NULL |
| `ft_lstiter` | Applies `f` to the content of every node |
| `ft_lstmap` | Creates a new list by applying `f` to each node's content |

## Instructions

### Compilation

Run this at the root of the repository:

```bash
make        # builds libft.a
make clean  # removes the object files
make fclean # removes the object files and libft.a
make re     # runs fclean, then make
```

The sources are compiled with `cc -Wall -Wextra -Werror`, and the library is created with `ar rcs`.

### Usage

Include the header in your code:

```c
#include "libft.h"
```

Then link the library when compiling:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Resources

- Linux `man` pages: `man 3 strlen`, `man 3 memmove`, `man 3 strlcpy`, `man 3 calloc`, etc.
- [The C Programming Language – Kernighan & Ritchie](https://en.wikipedia.org/wiki/The_C_Programming_Language)
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)
- [42 Norm (norminette)](https://github.com/42School/norminette)
- [Linked lists in C – GeeksforGeeks](https://www.geeksforgeeks.org/linked-list-data-structure/)

### AI usage

I used AI (Claude) only as a review tool, not to write the library's code:
- to read the output of an automated tester and understand which errors had to be fixed (norminette errors, compilation errors, extra files in the repository);
- to check that the repository met the subject requirements (prototypes, Makefile rules, README);
- to help write and structure this README.

I wrote, understood and tested all the functions myself.