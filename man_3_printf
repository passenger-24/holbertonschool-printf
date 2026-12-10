# _printf(3) - Holberton School manual page

[NAME](#name) | [LIBRARY](#library) | [SYNOPSIS](#synopsis) | [DESCRIPTION](#description) | [RETURN VALUE](#return-value) | [ERRORS](#errors) | [BUGS](#bugs) | [EXAMPLES](#examples) | [CAVEATS](#caveats) |

## NAME

`_printf` - recreates the [printf function](https://man7.org/linux/man-pages/man3/printf.3.html)

## LIBRARY

- [Holberton School](https://holbertonschool.com.au/) C library
- S.E.I.P. v2 - Integration Projects (T1): C - printf

## SYNOPSIS

```C
    #include "main.h"

    int _printf(char *str, ...);
```

## DESCRIPTION

The `_printf()` function displays text on your screen using a message template called `str`.

The `str` message is made of normal letters (which are shown on the screen just as they are) and special codes starting with the `%` sign. Each `%` code acts like a blank space that gets filled with the next variadic argument you give to the function.

Here are the `%` codes you can use:

- `%c`: Displays a single letter or symbol.

- `%s`: Displays a word or a full sentence. If the text is missing (`NULL`), it displays the string `(null)`.

- `%d`: Displays a whole number (positive or negative).

- `%i`: Displays a whole number (positive or negative), just like the `%d`.

- `%%`: Displays a single `%` sign.

If you write a `%` followed by a letter that the function does not know (like `%r`), it simply displays both the `%` and the letter as normal text.

## RETURN VALUE

When everything works, `_printf()` gives back the total number of letters and symbols it showed on the screen (without counting the invisible null terminator marker, `\0`).

## ERRORS

- `-1`: If the message ends with a trailing `%` sign at the very end of `str`, the program stops immediately with an error (exit code `-1`).

## BUGS

If write succeeds, but does a partial write, the function does not try again. So if the string is too long, `_printf` might truncate the string we print.

## EXAMPLES

```C
#include "main.h"

int main(void)
{
    _printf("Name: %s\n", "Sam");
    _printf("Age: %d\n", 20);
    _printf("Grade: %c\n", 'A');
    return (0);
}
```

Output:
```bash
    $ ./main
    Name: Sam
    Age: 20
    Grade: A
```

## CAVEATS

- If you do not give any message at all (`NULL`), the program will crash (segmentation fault).
- Unlike the original printf(3) function, this simple version does not support extra formatting options like adding spaces, zeros, signs, or cutting text to a specific length.
