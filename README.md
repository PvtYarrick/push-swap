*This project has been created as part of the 42 curriculum by gregueir.*

# push_swap

## Description

`push_swap` is an algorithmic project from the 42 curriculum focused on sorting data efficiently using a limited set of stack operations.

The goal of the project is to sort a stack of integers with the smallest possible number of operations while respecting strict constraints on the available instructions. The project emphasizes:

- Algorithm design
- Complexity optimization
- Data structures
- Parsing and error handling in C
- Performance analysis

The program takes a list of integers as arguments and outputs the sequence of operations needed to sort them.

---

## Features

- Stack-based sorting system
- Optimized sorting for small and large datasets
- Error handling and input validation
- Duplicate detection
- Integer overflow protection
- Efficient operation count management

---

## Allowed Operations

The following operations are permitted:

| Operation | Description |
|---|---|
| `sa` | Swap first two elements of stack A |
| `sb` | Swap first two elements of stack B |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push top element from B to A |
| `pb` | Push top element from A to B |
| `ra` | Rotate stack A upwards |
| `rb` | Rotate stack B upwards |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack A |
| `rrb` | Reverse rotate stack B |
| `rrr` | `rra` and `rrb` simultaneously |

---

## Instructions

### Compilation

Compile the project with:

```bash
make
```

Useful Makefile rules:

```bash
make        # Compile project
make clean  # Remove object files
make fclean # Remove object files and executable
make re     # Rebuild project
```

---

### Execution

Run the program with a list of integers:

```bash
./push_swap 2 1 3 6 5 8
```

Example output:

```text
sa
pb
ra
pa
```

---

### Checker Usage

If using the bonus checker:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_linux $ARG
```

Expected result:

```text
OK
```

---

## Sorting Strategy

My implementation to solve the Push Swap project is based on the so called "Turk algorythm" here, for its similarity with the Mechanical Turk, made with one purpose only, to sort stacks:

```text
The algorithm pushes all but 3 numbers to the B stack in a semi-ordered fashion, sending bigger numbers first followed by smaller numbers, to do a pseudo sort instead of just pushing indiscriminately,
and then weights the cost of sending every number on stack B to its desired position on stack A, executing the lowest cost found every time. This algorythm seeks to optimize the number of operations,
as that is the objective of the project, and manages to sort stacks of varying disorder in a theoretically very small number of movements. 
Further optimizations could be made to the initial push, using LIS to keep the biggest already ordered list on A, and could be considered in future implementations.
```

### Small Stack Optimization

- 2 numbers → swap if needed
- 3 numbers → predefined optimal cases

### Large Stack Optimization

Possible techniques include:

- Binary Radix Sort
- Chunk-based sorting
- Cost-analysis insertion <-- Used in this project
- Combined rotation optimization <-- Used in this project
- Find the LIS in A to minimize initial push to B

---

## Error Handling

The program correctly handles:

- Invalid characters
- Non-numeric arguments
- Integer overflows
- Duplicate numbers
- Empty arguments

Example:

```bash
./push_swap 1 2 2
```

Output:

```text
Error
```

---

## Performance

Typical evaluation targets:

| Numbers | Maximum Operations |
|---|---|
| 3 | ≤ 3 |
| 5 | ≤ 12 |
| 100 | < 700 |
| 500 | < 5500 |

---

## Resources

### Documentation & References

- 42 push_swap subject
- The C Programming Language — Kernighan & Ritchie
- Big O Cheat Sheet
- Linked list and stack data structure references

### Useful Articles

- https://www.programiz.com/dsa/stack
- https://www.bigocheatsheet.com/

---

## AI Usage

AI tools were used during the development of this project for:

- README structure and formatting

All algorithm implementation, coding, testing, and project logic were designed, written, and validated manually.

---

## Author

- gregueir
