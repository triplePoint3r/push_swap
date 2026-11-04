# push_swap

## Description

**push_swap** is a sorting algorithm project that focuses on sorting a set of integers using two stacks and a restricted set of operations.

The program receives a list of integers as arguments and generates a sequence of stack operations that sorts Stack A in ascending order.

The main challenge is to find an efficient sorting strategy while minimizing the number of operations.

## Features

- Command-line argument parsing.
- Input validation.
- Support for multiple numbers in a single quoted argument.
- Integer range validation.
- Duplicate detection.
- Already-sorted input detection.
- Index-based sorting.
- Specialized algorithms for small stacks.
- Binary Radix Sort for larger stacks.
- Dynamic memory allocation and cleanup.

## Sorting Strategy

The project uses different sorting strategies depending on the number of elements.

| Number of Elements | Sorting Strategy |
|---|---|
| 2 | Direct swap |
| 3 | Optimized sorting using predefined cases |
| 4 | Move the minimum element to Stack B, sort the remaining three, then push it back |
| 5 | Move the two minimum elements to Stack B, sort the remaining three, then push them back |
| More than 5 | Binary Radix Sort |

### Indexing System

Before sorting, the program converts the original integer values into indexes representing their relative positions in sorted order.

For each element, its index is calculated by counting how many elements have a smaller value.

For example:

**Original values:**

```text
[40, 10, 30, 20]
```

**After indexing:**

```text
[3, 0, 2, 1]
```

This allows the sorting algorithm to work with consecutive indexes instead of the original integer values.

### Binary Radix Sort

For larger stacks, the project uses a Binary Radix Sort algorithm.

The algorithm processes the binary representation of each index, one bit at a time.

For every bit position:

1. Process all elements currently in Stack A.
2. If the current bit is `1`, rotate Stack A using `ra`.
3. If the current bit is `0`, push the element to Stack B using `pb`.
4. After processing Stack A, push all elements from Stack B back to Stack A using `pa`.
5. Move to the next bit position.

The process continues until all required bits have been processed.

## Available Operations

The project implements the following stack operations:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A. |
| `pa` | Push the top element from Stack B to Stack A. |
| `pb` | Push the top element from Stack A to Stack B. |
| `ra` | Rotate Stack A upward. |
| `rra` | Reverse rotate Stack A. |

Each operation modifies the stack and prints its corresponding instruction to standard output.

## Input Validation

The program validates the arguments before starting the sorting process.

The validation includes:

- Empty arguments.
- Invalid characters.
- Invalid sign placement.
- Values exceeding the integer range.
- Duplicate integers.
- Already-sorted input.

If invalid input is detected, the program prints:

```text
Error
```

## Project Structure

```text
push_swap/
│
├── for_radix.c
├── handle_arguments.c
├── handle_stack.c
├── helpers.c
├── operations.c
├── push_swap.c
├── sorting.c
│
├── push_swap.h
├── libft/
│
├── Makefile
└── README.md
```

### Source Files

| File | Responsibility |
|---|---|
| `push_swap.c` | Main program flow and initialization. |
| `handle_arguments.c` | Argument validation. |
| `handle_stack.c` | Stack initialization, filling, and validation. |
| `helpers.c` | Helper functions, number parsing, and index generation. |
| `operations.c` | Stack operations. |
| `sorting.c` | Sorting algorithms for small stacks. |
| `for_radix.c` | Binary Radix Sort implementation. |

## Compilation

Clone the repository:

```bash
git clone <repository-url>
cd push_swap
```

Compile the project:

```bash
make
```

The compilation generates the `push_swap` executable.

## Usage

Run the program with a list of integers:

```bash
./push_swap 4 2 7 1 3
```

You can also pass the numbers as a single quoted argument:

```bash
./push_swap "4 2 7 1 3"
```

The program prints the sequence of operations required to sort Stack A.

### Examples

```bash
./push_swap 2 1
```

```bash
./push_swap 5 4 3 2 1
```

```bash
./push_swap 100 -20 45 0 12 -5
```

## Testing

The generated instructions can be verified using the 42 checker.

```bash
ARG="4 2 7 1 3"
./push_swap $ARG | ./checker_linux $ARG
```

Expected output:

```text
OK
```

An invalid sorting sequence produces:

```text
KO
```

Invalid input can also be tested:

```bash
./push_swap 1 2 2 3
./push_swap 2147483648
./push_swap "1 2 abc"
```

## Makefile Commands

| Command | Description |
|---|---|
| `make` | Compile the project. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files and the executable. |
| `make re` | Rebuild the project from scratch. |

## Technologies

- C
- Makefile
- Libft
- Stack data structures
- Dynamic memory allocation
- Bitwise operations
- Binary Radix Sort

## Learning Objectives

- Understanding stack-based data structures.
- Implementing sorting algorithms.
- Working with binary representations.
- Applying bitwise operations.
- Designing algorithms under operation constraints.
- Parsing and validating command-line arguments.
- Managing dynamic memory.
- Improving algorithmic efficiency.

## Resources

- https://www.geeksforgeeks.org/dsa/radix-sort/
- https://visualgo.net/en/sorting


