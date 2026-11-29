*This project has been created as part of the 42 curriculum by haelkhad.*

## Description

**get_next_line** is a C programming project from the 42 curriculum whose goal is to implement a function that reads and returns a single line from a file descriptor (`fd`) on each call, up to and including a newline (`\n`) or until `EOF`.

The function uses a configurable buffer size (`BUFFER_SIZE`) at compilation time and relies on static storage (`statsh`) to preserve unread data between calls without losing characters or leaking memory. In the bonus part, it extends this behavior to track independent buffers across multiple open file descriptors simultaneously.

## Instructions

`get_next_line` is a library-style function set rather than a standalone program, so it is compiled alongside your own `main.c` test file.

### Mandatory Compilation

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

### Bonus Compilation (Multiple File Descriptors)

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl_bonus
```

### Execution & Memory Testing

Run your compiled test binary, or run it under **Valgrind** / **AddressSanitizer** across different `BUFFER_SIZE` values (`1`, `42`, `10000`) and edge cases (`BUFFER_SIZE <= 0`, empty files, long lines, and invalid `fd`s):

```bash
./gnl_bonus
valgrind --leak-check=full --show-leak-kinds=all ./gnl_bonus
cc -Wall -Wextra -Werror -g -fsanitize=address,undefined -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl_asan
./gnl_asan
```

## Resources

### References
- **Linux Manual Pages:** `man 2 read`, `man 2 open`, `man 2 close`, and `man 3 malloc` / `man 3 free` for system calls and dynamic memory management.
- **C Static Variables & Storage Duration:** Standard C documentation on `static` local variables and how lifetime persists across function calls.
- **42 Norminette Documentation:** Official 42 coding standard guidelines (25-line function limit, 5-function file limit, indentation, and header structure).
- **Valgrind Memcheck Documentation:** Official Valgrind manual for detecting heap memory leaks and invalid memory accesses.

### AI Usage
AI assistance was used as a peer-review and learning aid during specific parts of the project:
- **Debugging & Memory Safety:** Identifying edge-case memory leaks in `read_to_statsh` (such as freeing existing `statsh` when `malloc` or `read` fails) and resolving compiler signature conflicts for `strdup`.
- **Norminette Refactoring:** Restructuring functions (`read_to_statsh`, `extract_line`, `clean_statsh`, and headers) to stay within the 25-line limit and adhere to tab-indentation rules.
- **Bonus & Testing:** Reviewing multi-file-descriptor indexing (`statsh[fd]`) in `get_next_line_bonus.c` and designing test cases for `Valgrind` across varying `BUFFER_SIZE` values (`-1`, `1`, `42`, `10000`), empty files, and lines without trailing newlines.

## Key Features & Edge Cases Handled
- Configurable `BUFFER_SIZE` at compile time (`-D BUFFER_SIZE=...`), including small (`1`), medium (`42`), and large (`10000`) buffers.
- Rejects invalid file descriptors (`fd < 0` or out-of-range `fd` in bonus) and non-positive buffer sizes (`BUFFER_SIZE <= 0`).
- Handles empty files, lines without a trailing newline at `EOF`, and long lines spanning multiple `read()` calls without memory leaks.

## Algorithm Explanation & Justification

### How the Algorithm Works

The implementation follows a three-stage pipeline per call to `get_next_line`:

1. **Read & Accumulate (`read_to_statsh`):**
   - Checks input validity (`fd < 0`, out-of-range `fd` in bonus, or `BUFFER_SIZE <= 0`).
   - Loops while `statsh` does not yet contain `\n`, allocating a temporary read buffer of size `BUFFER_SIZE + 1` and calling `read(fd, buf, BUFFER_SIZE)`.
   - Appends each chunk onto `statsh` using `strjoin` and frees the temporary buffer. Stops as soon as a newline is found or `read` returns `0` (`EOF`). If `read` returns `-1` or `malloc` fails, any allocated memory is freed and `NULL` is returned.
2. **Extract Line (`extract_line`):**
   - Scans `statsh` from index `0` up to `\n` (inclusive) or the null terminator `'\0'` if `EOF` was reached without a trailing newline.
   - Allocates and copies that exact slice into a new string (`line`), returning `NULL` if `statsh` is empty or allocation fails.
3. **Clean Remainder (`clean_statsh`):**
   - If a newline exists in `statsh`, duplicates everything strictly after `\n` into a new buffer, frees the old `statsh`, and updates `statsh` to point to the remainder.
   - If no newline remains (end of file), frees `statsh` and sets it to `NULL` so no heap blocks stay allocated when reading finishes.

### Why This Design Was Chosen

- **Preserving arbitrary line lengths with fixed read chunks:** `read()` only sees `BUFFER_SIZE` bytes at a time, while lines in a file can be shorter, equal to, or much larger than `BUFFER_SIZE`. Accumulating chunks in `statsh` until `\n` or `EOF` decouples line length from `BUFFER_SIZE`.
- **Avoiding lost bytes across calls:** Because `read()` may pull extra characters past `\n` into the buffer, keeping the post-`\n` slice in a `static` variable ensures the next `get_next_line(fd)` call starts on the exact next character of the stream.
- **Separation of concerns & Norminette compliance:** Splitting reading, line extraction, and remainder cleanup keeps each helper short, readable, and well inside 42's 25-line function limit, while making error and leak paths explicit.
- **Independent multi-fd state in bonus:** Using `static char *statsh[1024]` gives each file descriptor its own persistent buffer, allowing interleaved calls across different `fd`s without overwriting another stream's unread data.