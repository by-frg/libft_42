*This project has been created as part of the 42 curriculum by fdos-rei.*

## Description
For this project, I had to create my own library of highly useful standard functions that are commonly used in C programming.
By researching each function documentation, I reimplemented them from scratch.
This project was useful for me to deepen my knowledge on string manipulation, memory management and linked lists. I also had my first contact with Makefile which revealed to be very useful for repetitive tasks when compiling and testing.

## Instructions
This project includes all mandatory functions written in C (listed below) and a Makefile which will be useful to create the library. Once `libft.a` is created, all the listed functions can be used in other projects.

- Use `make` to create the object files (.o) and the static library `libft.a`;
- Use `make clean` to remove all object files (.o);
- Use `make fclean` to remove all object files (.o) and libft.a;
- Use `make re` to remove and recreate all object files (.o) and libft.a.

## Resources
For this project I used the *manual* at the standard terminal for generic descriptions of the standard functions. Additionally, researched mostly online on websites such as *Geeksforgeeks.org* and *W3schools.com*. 
AI was mainly used for detailed explanations of new concepts, such as linked lists and memory management.

## Functions

### Character Classification — `<ctype.h>`
| Function | Description |
|---|---|
| `ft_isalpha` | Checks if a character is alphabetic. |
| `ft_isdigit` | Checks if a character is a digit (0-9). |
| `ft_isalnum` | Checks if a character is alphanumeric. |
| `ft_isascii` | Checks if a character is part of the ASCII table. |
| `ft_isprint` | Checks if a character is printable. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |

### String Manipulation — `<string.h>`
| Function | Description |
|---|---|
| `ft_strlen` | Returns the length of a string. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares two strings up to n characters. |
| `ft_strlcpy` | Copies a string into a buffer with size limit. |
| `ft_strlcat` | Concatenates two strings with size limit. |
| `ft_strnstr` | Finds a substring within a string, up to n characters. |
| `ft_strdup` | Allocates memory and returns a duplicate of a string. |
| `ft_substr` | Allocates memory and returns a substring from a string. |
| `ft_strjoin` | Allocates memory and concatenates two strings. |
| `ft_strtrim` | Allocates memory and trims characters from both ends of a string. |
| `ft_split` | Allocates memory and splits a string by a delimiter into an array. |
| `ft_strmapi` | Creates a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character of a string, passing its index. |

### Memory Management — `<string.h>`
| Function | Description |
|---|---|
| `ft_memset` | Fills a memory area with a given byte value. |
| `ft_bzero` | Sets all bytes of a memory area to zero. |
| `ft_memcpy` | Copies a memory area to another (no overlap). |
| `ft_memmove` | Copies a memory area to another (handles overlap). |
| `ft_memchr` | Finds the first occurrence of a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas byte by byte. |
| `ft_calloc` | Allocates memory for an array and initialises it to zero. |

### Conversion — `<stdlib.h>`
| Function | Description |
|---|---|
| `ft_atoi` | Converts a string to an integer. |
| `ft_itoa` | Allocates memory and converts an integer to a string. |

### Output — `<unistd.h>`
| Function | Description |
|---|---|
| `ft_putchar_fd` | Outputs a character to a file descriptor. |
| `ft_putstr_fd` | Outputs a string to a file descriptor. |
| `ft_putendl_fd` | Outputs a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Outputs an integer to a file descriptor. |

### Linked List — `libft.h`
| Function | Description |
|---|---|
| `ft_lstnew` | Allocates memory and creates a new list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstdelone` | Frees a node's content and the node itself. |
| `ft_lstclear` | Deletes and frees all nodes of a list. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list from applying a function to each node's content. |