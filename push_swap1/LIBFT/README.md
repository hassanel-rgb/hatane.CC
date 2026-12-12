*This project has been created as part of the 42 curriculum by ottouije.*

## Description

**Libft** is the foundational project of the 42 cursus. The primary objective is to re-implement a set of standard C library functions from scratch, along with additional utility functions, to create a custom static library (`libft.a`). 

The goal is to understand how standard library functions work under the hood, master memory allocation and pointer arithmetic, learn modular code organization, and build reusable tools for future projects.

---

## Detailed Description of the Library

The library (`libft.a`) is categorized into three core sections:

- **Libc Functions:** Re-implementations of standard C library functions (prefixed with `ft_`).
  - *Character checks & conversions:* `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
  - *String inspection & manipulation:* `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`
  - *Memory operations:* `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`, `ft_strdup`

- **Additional Functions:** Non-standard utility functions extending string and file handling:
  - *String manipulation & creation:* `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`
  - *File descriptor output:* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

- **Linked list Functions:** Singly linked list management utilities:
  - `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

---

## Instructions

### Compilation
The project includes a `Makefile` compiling source files with strict flags (`-Wall -Wextra -Werror`) and archiving them using `ar rcs`.

- **Compile mandatory library:** `make`
- **Clean object files:** `make clean`
- **Clean object files and library:** `make fclean`
- **Rebuild everything:** `make re`

---

## Usage Examples

The functions provided in this library can be seamlessly integrated into various C programs to handle complex string parsing and memory management tasks efficiently. For instance, processing configuration strings or command-line arguments can be streamlined by using `ft_split` to break sentences into dynamic arrays of words, or `ft_strjoin` to concatenate directory paths and filenames on the fly. Additionally, functions like `ft_calloc` allow for safe, zero-initialized memory allocation when building custom data structures, while file descriptor output functions such as `ft_putendl_fd` enable developers to easily write formatted messages directly to standard output or error streams.

---

## How to Use the Library

To include and use `libft` in your own C projects, you need to include its header file in your source code (`#include "libft.h"`) and compile your program by linking the static library `libft.a` along with your source files.

---

## Resources

- **Man Functions:** Unix manual pages used for standard C library specifications and function behaviors.
- **YouTube Videos:** Video tutorials and walkthroughs for mastering Makefile automation and pointer mechanics.
- **Google Searches:** Targeted web searches for researching edge cases and parsing algorithms.
- **AI-Generated Documents:** AI-generated conceptual explanations and technical notes used to break down low-level C programming concepts.

### AI Usage Description
AI tools were used exclusively to build documentation and technical notes explaining low-level C programming concepts, pointer mechanics, and memory management rules.