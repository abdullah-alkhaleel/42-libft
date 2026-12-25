*This activity has been created as part of the 42 curriculum by abalkhal*

## Description
**Libft** is a foundational project in the 42 curriculum aimed at creating a custom C library[cite: 17]. This library contains a collection of general-purpose functions that mimic standard C library (libc) behaviors, alongside additional utilities and data structures[cite: 17, 24]. It is designed to be a reliable tool that will be linked and utilized in future C programming assignments[cite: 17, 20].

### Detailed Description of the Library
The library is structured into three main parts:
*   **Part 1 - Libc Functions:** Re-implementations of standard C library functions using the `ft_` prefix[cite: 25]. This includes memory manipulation (`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`), string operations (`ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`), character classification (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`), and conversion functions (`ft_toupper`, `ft_tolower`, `ft_atoi`)[cite: 25, 26].
*   **Part 2 - Additional Functions:** A set of utility functions not found in standard libc[cite: 27]. This includes advanced string manipulation (`ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`), integer-to-string conversion (`ft_itoa`), and file descriptor output operations (`ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`)[cite: 27, 28, 29, 30].
*   **Part 3 - Linked List:** Functions designed to create and manipulate linked lists using a custom `t_list` structure[cite: 31]. It includes node creation (`ft_lstnew`), list traversal and modification (`ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`), and memory management/deletion (`ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`)[cite: 31, 32, 33].

## Instructions

### Compilation
The project is built using a `Makefile` that compiles all `.c` files using `cc` with the mandatory flags `-Wall`, `-Wextra`, and `-Werror`[cite: 21, 24]. The output is a static library created using the `ar` command[cite: 24].
*   `make` or `make all`: Compiles the source code and generates the `libft.a` library[cite: 21, 24].
*   `make clean`: Removes all compiled object (`.o`) files[cite: 21].
*   `make fclean`: Removes all object files and the `libft.a` binary[cite: 21].
*   `make re`: Executes `fclean` followed by `all` to completely recompile the library[cite: 21].

### Execution & Usage
1.  Run `make` at the root of the repository to build `libft.a`.
2.  Include the `libft.h` header in your C project files.
3.  Compile your project with the library: `cc your_program.c -L. -lft`.

## Resources
*   **Documentation:** Standard Linux manual pages (`man 3`) were referenced to ensure accurate implementation of libc functions[cite: 25]. Additionally, differences between GNU C Library (glibc) and BSD libc were explored for functions like `strlcpy` and `bzero`[cite: 26].
*   **AI Usage:** Artificial Intelligence was utilized strictly as a pedagogical tool to grasp foundational concepts such as dynamic memory allocation (`malloc`), pointer manipulation, and the logic required for linked list operations[cite: 22, 23]. No AI-generated code was copied; it was used purely as a thought partner to support genuine intellectual effort and reasoning[cite: 22].
