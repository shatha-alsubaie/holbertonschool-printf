# _printf

A custom implementation of the C standard library function `printf`, written for the Holberton School printf integration project.

## Prototype

```c
int _printf(const char *format, ...);
```

`_printf` writes output to stdout according to `format` and returns the number of characters printed (excluding the null byte), or `-1` on error.

## Supported conversion specifiers

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is NULL) |
| `%%` | a literal `%` |
| `%d`, `%i` | a signed decimal integer |

Any other character after `%` is printed as-is (for example `%r` prints `%r`), like the standard `printf`.

## Error cases

- `format` is `NULL`: returns `-1`
- `format` ends with a lone `%`: returns `-1`

## How it works

1. `_printf` walks through `format` one character at a time.
2. Normal characters are written with `write` through `_putchar`.
3. When it finds `%`, it passes the next character to `handle_spec`, which calls the right printing function.
4. Every printing function returns how many characters it wrote, and `_printf` adds them up.

## Files

| File | Content |
|------|---------|
| `main.h` | prototypes and include guard |
| `_printf.c` | `_printf` and `handle_spec` |
| `print_functions.c` | `_putchar`, `print_char`, `print_string`, `print_int`, `print_number` |

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Character:[%c]\n", 'H');
	_printf("String:[%s]\n", "I am a string !");
	_printf("Negative:[%d]\n", -762534);
	return (0);
}
```

## Authors

- Shatha Alsubaie
