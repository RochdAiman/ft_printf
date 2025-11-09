# ft_printf

## Description

This project is a custom implementation of the standard C library function `printf`. The goal is to reproduce the basic functionalities of `printf`, handling various format specifiers and outputting formatted text to the standard output. This project is part of the 42 school curriculum, focusing on understanding variadic functions, format parsing, and basic C library interactions.

## Supported Format Specifiers

| Specifier | Description                      |
| --------- | -------------------------------- |
| `%c`      | Character                        |
| `%s`      | String                           |
| `%p`      | Pointer (printed as hexadecimal) |
| `%d`      | Signed decimal integer           |
| `%i`      | Signed decimal integer           |
| `%u`      | Unsigned decimal integer         |
| `%x`      | Unsigned hexadecimal (lowercase) |
| `%X`      | Unsigned hexadecimal (uppercase) |
| `%%`      | Literal percent sign             |

## Usage

To use `ft_printf`, simply include the header and link the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d, Hex: %x\n", "world", 42, 42);
    return 0;
}
```

## Compilation

Build the static library with:

```sh
make
```

This will produce `libftprintf.a`. You can link it to your project:

```sh
gcc main.c -L. -lftprintf
```

## File Structure

- `ft_printf.c` – main function and format parsing
- `ft_printf.h` – header file
- `ft_putchar.c` – print a character
- `ft_putstr.c` – print a string
- `ft_putnbr.c` – print an integer
- `ft_putnbr_unsigned.c` – print an unsigned integer
- `ft_puthex_lcase.c` – print a hexadecimal (lowercase)
- `ft_puthex_upcase.c` – print a hexadecimal (uppercase)
- `ft_putptr.c` – print a pointer
- `Makefile` – compilation rules

## Norms & Restrictions

- Only standard system calls (e.g., `write`) are used.
- No usage of standard C library functions like `printf`, `sprintf`, etc.
- Compliant with 42 Norm.

## Examples

```c
ft_printf("Char: %c\n", 'A');
ft_printf("String: %s\n", "42");
ft_printf("Pointer: %p\n", (void *)0x12345678);
ft_printf("Decimal: %d\n", -123);
ft_printf("Unsigned: %u\n", 123);
ft_printf("Hex (lower): %x\n", 255);
ft_printf("Hex (upper): %X\n", 255);
ft_printf("Percent sign: %%\n");
```

## Author

- `hamzarochd` ([@hamzarochd](https://github.com/hamzarochd))

## License

This project is for academic purposes for the 42 school curriculum.
