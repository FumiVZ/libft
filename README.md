# libft

![42 Lyon](https://img.shields.io/badge/42-Lyon-blue)
![Score](https://img.shields.io/badge/Score-112%2F100-brightgreen)
![Language](https://img.shields.io/badge/Language-C-lightgrey)

## Description

**libft** is the first project of the 42 school curriculum. The goal is to recreate a set of standard C library functions, along with additional utility functions that will be useful throughout the entire cursus. This library serves as a foundation for all future C projects at 42.

The main challenge lies in understanding how standard library functions work internally, handling edge cases properly, and writing clean, efficient, and norm-compliant code.

## Features

### Mandatory Part
- Reimplementation of standard libc functions
- Additional string manipulation functions
- Memory management utilities
- Functions for writing to file descriptors
- Strict adherence to the 42 Norm

### Bonus Part
- Linked list data structure implementation
- Full set of list manipulation functions
- Generic void pointer content handling

## Function Prototypes

### Character Check Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_isalpha` | `int ft_isalpha(int c)` | Checks if character is alphabetic |
| `ft_isdigit` | `int ft_isdigit(int c)` | Checks if character is a digit (0-9) |
| `ft_isalnum` | `int ft_isalnum(int c)` | Checks if character is alphanumeric |
| `ft_isascii` | `int ft_isascii(int c)` | Checks if character is ASCII (0-127) |
| `ft_isprint` | `int ft_isprint(int c)` | Checks if character is printable |
| `ft_toupper` | `int ft_toupper(int c)` | Converts character to uppercase |
| `ft_tolower` | `int ft_tolower(int c)` | Converts character to lowercase |

### String Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_strlen` | `size_t ft_strlen(const char *s)` | Returns length of string |
| `ft_strchr` | `char *ft_strchr(const char *s, int c)` | Locates first occurrence of character |
| `ft_strrchr` | `char *ft_strrchr(const char *s, int c)` | Locates last occurrence of character |
| `ft_strncmp` | `int ft_strncmp(const char *s1, const char *s2, size_t n)` | Compares n characters of two strings |
| `ft_strnstr` | `char *ft_strnstr(const char *s1, const char *s2, size_t len)` | Locates substring within length limit |
| `ft_strdup` | `char *ft_strdup(const char *s)` | Duplicates a string (malloc) |
| `ft_strlcpy` | `size_t ft_strlcpy(char *dst, const char *src, size_t size)` | Copies string with size limit |
| `ft_strlcat` | `size_t ft_strlcat(char *dst, const char *src, size_t size)` | Concatenates with size limit |

### Additional String Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_substr` | `char *ft_substr(const char *s, unsigned int start, size_t len)` | Extracts substring |
| `ft_strjoin` | `char *ft_strjoin(const char *s1, const char *s2)` | Concatenates two strings (malloc) |
| `ft_strtrim` | `char *ft_strtrim(const char *s1, const char *set)` | Trims characters from both ends |
| `ft_split` | `char **ft_split(const char *s, char c)` | Splits string by delimiter |
| `ft_strmapi` | `char *ft_strmapi(const char *s, char (*f)(unsigned int, char))` | Applies function to each char (new string) |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char*))` | Applies function to each char (in place) |

### Memory Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_memset` | `void *ft_memset(void *s, int c, size_t n)` | Fills memory with constant byte |
| `ft_bzero` | `void ft_bzero(void *s, size_t n)` | Zeros a byte string |
| `ft_memcpy` | `void *ft_memcpy(void *dst, const void *src, size_t n)` | Copies memory area |
| `ft_memmove` | `void *ft_memmove(void *dst, const void *src, size_t n)` | Copies memory (handles overlap) |
| `ft_memchr` | `void *ft_memchr(const void *s, int c, size_t n)` | Locates byte in memory |
| `ft_memcmp` | `int ft_memcmp(const void *s1, const void *s2, size_t n)` | Compares memory areas |
| `ft_calloc` | `void *ft_calloc(size_t nmemb, size_t size)` | Allocates and zeros memory |

### Conversion Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_atoi` | `int ft_atoi(const char *str)` | Converts string to integer |
| `ft_itoa` | `char *ft_itoa(int n)` | Converts integer to string (malloc) |

### File Descriptor Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd)` | Outputs character to fd |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd)` | Outputs string to fd |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd)` | Outputs string with newline to fd |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd)` | Outputs number to fd |

### Bonus: Linked List Functions
| Function | Prototype | Description |
|----------|-----------|-------------|
| `ft_lstnew` | `t_list *ft_lstnew(void *content)` | Creates new node |
| `ft_lstadd_front` | `void ft_lstadd_front(t_list **lst, t_list *new)` | Adds node at beginning |
| `ft_lstadd_back` | `void ft_lstadd_back(t_list **lst, t_list *new)` | Adds node at end |
| `ft_lstsize` | `int ft_lstsize(t_list *lst)` | Returns number of nodes |
| `ft_lstlast` | `t_list *ft_lstlast(t_list *lst)` | Returns last node |
| `ft_lstdelone` | `void ft_lstdelone(t_list *lst, void (*del)(void*))` | Deletes one node |
| `ft_lstclear` | `void ft_lstclear(t_list **lst, void (*del)(void*))` | Deletes and frees entire list |
| `ft_lstiter` | `void ft_lstiter(t_list *lst, void (*f)(void*))` | Iterates and applies function |
| `ft_lstmap` | `t_list *ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void*))` | Creates new list from iteration |

## Compilation

```bash
# Compile the library
make

# Compile with bonus (linked list functions)
make bonus

# Clean object files
make clean

# Clean all generated files
make fclean

# Recompile from scratch
make re
```

## Files

### Mandatory
| File | Description |
|------|-------------|
| `libft.h` | Header file with prototypes and includes |
| `ft_*.c` | Individual function implementations |
| `Makefile` | Compilation rules |

### Bonus
| File | Description |
|------|-------------|
| `ft_lst*_bonus.c` | Linked list function implementations |

## Data Structures

### Linked List Node
```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Field | Description |
|-------|-------------|
| `content` | Pointer to node data (generic void pointer) |
| `next` | Pointer to next node (NULL if last) |

## Usage

### Include in your project

```c
#include "libft.h"
```

### Link with your program

```bash
cc -Wall -Wextra -Werror your_file.c -L. -lft -o your_program
```

## Memory Management

- Functions that allocate memory: `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_calloc`, `ft_lstnew`, `ft_lstmap`
- The caller is responsible for freeing all allocated memory
- `ft_split` returns a NULL-terminated array of strings (each string and the array must be freed)
- List functions that delete nodes require a `del` function pointer to properly free content

## Author

**vzuccare** - 42 Lyon

---

*This project is part of the 42 school common core curriculum.*
