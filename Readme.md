*This project has been created as part of the 42 curriculum by edevinas.*

# ft_printf

## Description

ft_printf is a project of the 42 curriculum. The goal is to re-implement, from scratch, the `printf()` function of the C standard library and to package it in a static library, `libftprintf.a`. The function has the prototype `int ft_printf(const char *, ...);` and, like the original, returns the number of characters written.

The project teaches:

- how variadic functions work in C (`va_list`, `va_start`, `va_arg`, `va_end`), and why arguments are promoted when they go through `...`;
- how to walk through a format string and dispatch each conversion to a dedicated function;
- how to convert numbers to text by hand, in base 10 and base 16, with `write` as the only output primitive and without the buffer management of the libc;
- how to handle edge cases (`NULL` pointers, `INT_MIN`, `UINT_MAX`, a `%` at the end of the string) and to compare the result with the real `printf`, both on the output and on the returned value;
- how to organize clean, norm-compliant C code into several files, built into a library with a `Makefile` and `ar`.

### Supported conversions

| Conversion | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. Prints `(null)` if the pointer is `NULL`. |
| `%p` | Prints a `void *` pointer in lowercase hexadecimal, prefixed with `0x`. Prints `(nil)` for a `NULL` pointer. |
| `%d` | Prints a signed decimal (base 10) number. |
| `%i` | Prints a signed integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) number. |
| `%x` | Prints an unsigned number in hexadecimal, lowercase. |
| `%X` | Prints an unsigned number in hexadecimal, uppercase. |
| `%%` | Prints a percent sign. |

Only the mandatory part is implemented: there are no flags, width or precision.

### How it works

1. `ft_printf` walks through the format string one character at a time. An ordinary character is written right away with `write` and counted.
2. When it meets a `%`, it reads the character that follows and calls `ft_conversion`, giving it that letter and a pointer to the `va_list`.
3. `ft_conversion` chooses the right function with an `if` / `else if` chain, reads the matching argument with `va_arg`, and returns the number of characters that function wrote.
4. `ft_printf` adds this number to its total. At the end of the string it calls `va_end` and returns the total.

### Project structure

```
.
├── Makefile
├── ft_printf.h          # prototypes and includes
├── ft_printf.c          # ft_printf: the main loop
├── ft_convertion.c      # ft_conversion: dispatch on the conversion letter
└── function/
    ├── ft_putchar.c     # %c, %%
    ├── ft_putstr.c      # %s
    ├── ft_putnbr.c      # %d, %i
    ├── ft_putunbr.c     # %u
    ├── ft_puthex.c      # %x, %X
    └── ft_putadr.c      # %p
```

## Instructions

### Compilation

The project is compiled with `cc` using the flags `-Wall -Wextra -Werror` (plus `-g` for debugging). The library is created with `ar`.

```sh
make          # builds libftprintf.a at the root of the repository
make clean    # removes the object files
make fclean   # removes the object files and libftprintf.a
make re       # fclean, then all
```

### Usage in another project

Include the header in your source files:

```c
#include "ft_printf.h"
```

Then compile and link against the library:

```sh
cc -Wall -Wextra -Werror -I. main.c -L. -lftprintf -o my_program
```

Use `-I<path>` and `-L<path>` if `ft_printf.h` and `libftprintf.a` are not in the current directory.

### Example

```c
int	len;

len = ft_printf("Hello %s, you are %d years old (%x)\n", "world", 42, 42);
/* prints: Hello world, you are 42 years old (2a) */
/* len is the number of characters written, '\n' included */
```

### Testing

Every conversion was compared with the real `printf`, on the output and on the returned value, including `NULL`, `INT_MIN`, `INT_MAX`, `UINT_MAX` and a `%` at the end of the format string. The tests were also run with `-fsanitize=address`.

### Norm check

```sh
norminette
```

## Resources

### References

- The `man` pages: `man 3 printf`, `man 3 stdarg` and `man 2 write`.
- The 42 `ft_printf` subject.
- Documentation and tutorials on variadic functions and default argument promotions in C.

### Use of AI

AI (Claude) was used as a tutor during this project, not as a code generator. It was used for:

- **Explaining concepts**: how variadic functions work, why `va_arg` reads an `int` for `%c`, why the `va_list` must be passed by pointer, what endianness changes when writing a byte from an `int`, how recursion can be used to print a number.
- **Hints and guided questions**: step-by-step plans for each conversion, and traces on small examples to understand a bug before fixing it.
- **Reviewing my code**: pointing out errors and edge cases (the return value counting, `NULL` handling, a `%` at the end of the format string) in code I had written, so that I could fix them myself.
- **Understanding tool output**: compiler errors, AddressSanitizer reports, `norminette` messages, and some editor (clangd) configuration.
- **A comparison test program**: a small `main` that runs `ft_printf` and `printf` on the same formats and compares the output and the returned value. It is a testing tool and is not part of the delivered project.
- **This README**: the structure and a first draft were generated with AI, then reviewed by me.

The source files of the library and the `Makefile` were written by me. I can explain every function and every line of the project.

## Technical choices

- **No buffer**: as the subject requires, there is no buffer management. Each character is written directly with `write`.
- **`%c` and promotion**: `va_arg` reads an `int` for `%c`, because a `char` passed through `...` is promoted to `int`. The value is then converted to an `unsigned char` before the `write`, so the result does not depend on the byte order of the machine.
- **`va_list` passed by pointer**: `ft_conversion` receives a `va_list *`, so each `va_arg` advances the list of the caller. A copy would make the following conversions read the same argument again.
- **`INT_MIN`**: `ft_putnbr` handles `-2147483648` separately, because negating it overflows an `int`.
- **One function for `%x` and `%X`**: `ft_puthex` receives the string of digits to use (`"0123456789abcdef"` or `"0123456789ABCDEF"`), so only the case changes.
- **`%p`**: the address is read as an `unsigned long` so that it is not truncated to 32 bits. The `0x` prefix is written only once, thanks to a flag that is set to `0` in the recursive calls. A `NULL` pointer prints `(nil)`, like the glibc on Linux (on macOS the real `printf` prints `0x0`).
- **`%s` with `NULL`**: prints `(null)`, like the libc.
- **A `%` at the end of the format**: the loop stops without reading past the terminating `'\0'`, which was checked with AddressSanitizer.
- **Unknown conversion**: for a letter that is not supported (for example `%y`), nothing is printed. This is undefined behavior in C and the subject does not ask for it.
- **Return value**: each function returns the number of characters it wrote, and `ft_printf` returns the sum.
- **No dependency on libft**: the subject allows it, but the project is self-contained. The small output functions live in `function/`.
