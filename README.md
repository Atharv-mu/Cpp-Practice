# C++ Practice

Small C++ programs written to practise loops and number logic.

## Programs

| File | What it does |
|------|--------------|
| `fibonacci.cpp` | Prints "hello" with numbers 1 to 5, then the first 5 Fibonacci terms |
| `palindrome.cpp` | Checks whether an entered number is a palindrome |
| `reverse_number.cpp` | Reverses the digits of an entered number |

## How to Run

You need a C++ compiler such as `g++`. For example:

```bash
g++ palindrome.cpp -o palindrome
./palindrome
```

Replace `palindrome` with the name of the program you want to run. On Windows, run `palindrome.exe` instead of `./palindrome`.

## Examples

**Fibonacci terms**

```text
0 1 1 2 3
```

The program prints each term on a new line.

**Palindrome check**

```text
enter the value : 121
121: its palindrome number
```

**Reverse a number**

```text
Enter the number
1234
 The Reverse of the number is 4321
```

## Concepts Used

`for` loop, `while` loop, `if-else`, and the `%` and `/` operators to extract digits.

## Limitations

- The number of Fibonacci terms is fixed.
- Trailing zeros are lost when reversing (120 becomes 21).
- Very large inputs can overflow `int`.
