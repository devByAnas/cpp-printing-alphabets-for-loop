# Alphabet Printer

A simple C++ program that prints all 26 uppercase English letters in a single row.

## Output

```
A B C D E F G H I J K L M N O P Q R S T U V W X Y Z
```

## How It Works

The program uses a nested loop structure:

- **Outer loop** runs once (`i < 1`) — acts as a single row container.
- **Inner loop** iterates 26 times (`j < 0 to 25`) — once for each letter of the alphabet.
- A `char` variable `ch` starts at `'A'` and is incremented (`ch++`) after each print, walking through the ASCII values of all uppercase letters up to `'Z'`.


## Concepts Demonstrated

- `char` data type and ASCII arithmetic
- Nested `for` loops
- Standard output with `cout`
---

## 👨‍💻 Author
> devByAnas