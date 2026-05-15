# *This activity has been created as part of the 42 curriculum by `mferrahi`.*

# ft_printf

## Description

`ft_printf` is a reimplementation of the standard C `printf()` function from the C standard library.  
The goal of this project is to understand and reproduce how formatted output works internally, while improving knowledge of:

- variadic functions (`stdarg.h`)
- formatted string parsing
- type conversion
- low-level output handling
- modular C programming

The project consists of creating a custom function named `ft_printf()` that behaves similarly to the original `printf()` for a defined set of conversion specifiers.

### Supported Conversions

| Specifier | Description |
|---|---|
| `%c` | Character |
| `%s` | String |
| `%p` | Pointer address |
| `%d` | Signed decimal integer |
| `%i` | Integer |
| `%u` | Unsigned decimal integer |
| `%x` | Hexadecimal lowercase |
| `%X` | Hexadecimal uppercase |
| `%%` | Percent sign |

---

## Instructions

### Compilation

Compile the library using:

```bash
make
```

This generates the static library:

```bash
libftprintf.a
```

### Cleaning

```bash
make clean
```

Removes object files.

```bash
make fclean
```

Removes object files and the generated library.

```bash
make re
```

Rebuilds the project from scratch.

---

## Usage

### Include the Header

```c
#include "ft_printf.h"
```

### Compile with Your Project

```bash
cc main.c libftprintf.a
```

### Example

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Value: %d\n", 42);
    ft_printf("Hex: %x\n", 255);
    return (0);
}
```

---

## Project Structure

```text
ft_printf/
├── Makefile
├── ft_printf.h
├── ft_printf.c
├── ft_print_nbr.c
├── ft_print_hex.c
├── ft_print_char.c
├── ft_print_p.c
└── ...
```

---

## Algorithm and Data Structure Choices

### Parsing Algorithm

The implementation uses a linear parsing algorithm that scans the format string character by character.

Algorithm overview:

1. Read each character from the format string.
2. If the character is not `%`, print it directly.
3. If `%` is found:
   - move to the next character
   - identify the conversion specifier
   - retrieve the corresponding argument using `va_arg`
   - call the appropriate conversion/output function
4. Count and return the total number of printed characters.

This approach was chosen because:

- it matches the behavior of the original `printf`
- it keeps complexity low and predictable
- it improves readability and maintainability
- each conversion is isolated into dedicated functions

### Variadic Arguments

The project relies on the variadic argument system from `stdarg.h`:

```c
va_list
va_start
va_arg
va_end
```

This allows `ft_printf()` to accept an unknown number of arguments dynamically.

### Data Structures

No complex data structures are required for this project.

The implementation mainly uses:

- character arrays (strings)
- recursive integer conversion
- simple helper functions
- hexadecimal base conversion using constant base strings

Example:

```c
"0123456789abcdef"
"0123456789ABCDEF"
```

### Integer and Hexadecimal Conversion

Numbers are converted recursively by dividing the value by the target base.

For hexadecimal conversion:

```text
255 -> 15 remainder 15
15  -> 'f'
15  -> 'f'
Result: "ff"
```

This recursive method was chosen because:

- it avoids temporary buffers
- it simplifies base conversion logic
- it reduces code duplication
- it is efficient for small formatted outputs

---

## Technical Choices

### Why Modular Functions?

Each specifier is handled by a dedicated function:

- `ft_putchar`
- `ft_putstr`
- `ft_putnbr`
- `ft_puthex`
- `ft_putptr`

Advantages:

- easier debugging
- better readability
- reusable helper functions
- simpler testing

### Return Value Handling

Like the original `printf`, `ft_printf` returns the number of printed characters.

Each helper function returns its printed length, and the main function accumulates the total count.

---

## Resources

### Documentation

- The C Standard Library documentation
- `man 3 printf`
- `man stdarg`
- GNU libc documentation

### Tutorials and References

- Beej’s Guide to C Programming
- GeeksforGeeks — Variadic Functions in C
- TutorialsPoint — `printf` internals
- 42 intra subject and peer corrections

### AI Usage

AI tools were used for:

- improving README structure and wording
- explaining algorithm choices clearly
- reviewing documentation clarity
- generating examples and formatting suggestions

AI was **not** used to directly generate the final project implementation without understanding or manual verification.

---

## Key Learning Outcomes

Through this project, the following concepts were practiced:

- variadic functions in C
- formatted output systems
- recursive number conversion
- hexadecimal representation
- modular software design
- Makefile usage
- static library generation

---

## Author

<mferrahi>
