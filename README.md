*This project has been created as part of the 42 curriculum by pclary, fpochon.*

# Push_swap

## Description

Push_swap is a 42 School algorithmic project written in C. The goal is to sort a list of integers using two stacks (A and B) and a limited set of operations.

At the beginning, stack A contains the input integers and stack B is empty. The objective is to sort stack A in ascending order, with the smallest number at the top, using the smallest possible number of operations.

The project implements four different sorting strategies with different complexity targets:

- Simple: O(n²)
- Medium: O(n√n)
- Complex: O(n log n)
- Adaptive: automatically selects a strategy according to the initial disorder.

A benchmark mode is also available to display performance information.

## Instructions

### Compilation

Clone the repository and enter the project directory.

```bash
git clone <repository_url>
cd push_swap
```

Compile the project:

```bash
make
```

Compile the bonus checker:

```bash
make bonus
```

Clean object files:

```bash
make clean
```

Remove all generated files:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

The program prints the operations required to sort the stack.

The first argument represents the top of stack A.

### Available strategies

The strategy can be selected using an optional argument:

```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 4 3 2 1
./push_swap --complex 5 4 3 2 1
./push_swap --adaptive 5 4 3 2 1
```

If no strategy is specified, the adaptive strategy is selected by default.

### Benchmark mode

The `--bench` option displays performance information on standard error:

```bash
./push_swap --bench --adaptive 4 67 3 87 23
```

The benchmark includes:

- Initial disorder percentage.
- Selected strategy and complexity class.
- Total number of operations.
- Number of occurrences of each operation.

Sorting operations remain on standard output.

### Checker

The bonus program can verify whether a sequence of operations correctly sorts the stack.

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

Expected output:

```text
OK
```

## Algorithms

### 1. Simple strategy — O(n²)

The simple strategy uses a Turk-style insertion algorithm.

The idea is to move elements from stack A to stack B while maintaining an appropriate order.

For each candidate in stack A, the algorithm:

1. Finds its target position in stack B.
2. Calculates the cost of moving both elements to the top.
3. Considers rotations and reverse rotations.
4. Selects the cheapest available move.
5. Pushes the selected element to stack B.

Once the elements are correctly organized, they are transferred back to stack A using `pa`.

**Why this algorithm?**

The Turk algorithm is a good choice for small inputs and provides an opportunity to minimize operations by selecting the cheapest move at each step.

Its intended operation complexity is O(n²).

### 2. Medium strategy — O(n√n)

The medium strategy uses chunk-based sorting.

The initial values are assigned normalized indexes according to their sorted positions.

The algorithm divides the indexes into chunks. The chunk size is calculated using the square root of the number of elements:

```text
chunk_size = n / sqrt(n) + 1
```

The algorithm then:

1. Searches for elements belonging to the current chunk.
2. Calculates the cheapest move for each candidate.
3. Moves selected elements from A to B.
4. Advances to the next chunk when necessary.
5. Transfers the elements back to A in sorted order.

**Why this algorithm?**

Chunk sorting reduces the search area and provides a balance between the number of elements processed and the number of operations needed to move them.

Its target operation complexity is O(n√n).

### 3. Complex strategy — O(n log n)

The complex strategy uses binary Radix Sort (LSD).

Before sorting, each number is assigned a normalized index. This allows the algorithm to work with positive indexes instead of the original integer values.

For every bit position, the algorithm:

1. Checks the current bit of the element at the top of A.
2. If the bit is 1, rotates stack A using `ra`.
3. If the bit is 0, pushes the element to B using `pb`.
4. Transfers all elements from B back to A using `pa`.
5. Repeats the process for the next bit.

After processing all significant bits, stack A is sorted.

**Why this algorithm?**

Radix Sort is particularly suitable for large inputs because its number of passes depends on the number of bits required to represent the indexes.

Its target operation complexity is O(n log n).

### 4. Adaptive strategy

The adaptive strategy automatically chooses an algorithm according to the disorder of the initial stack.

Disorder measures how far the initial sequence is from being sorted.

It is calculated by comparing every pair of elements:

```text
disorder = mistakes / total_pairs
```

A mistake occurs when a larger number appears before a smaller number.

The disorder ranges from 0 to 1:

- 0 means the stack is already sorted.
- 1 means the stack is in reverse order.

The disorder is measured before any sorting operation.

#### Selection thresholds

| Disorder             | Selected algorithm | Complexity |
| -------------------- | ------------------ | ---------- |
| disorder < 0.2       | Turk insertion     | O(n²)      |
| 0.2 ≤ disorder < 0.5 | Chunk sorting      | O(n√n)     |
| disorder ≥ 0.5       | Radix Sort         | O(n log n) |

#### Justification

**Low disorder (< 0.2)**

When the stack is already relatively close to sorted order, the Turk algorithm is selected. It can take advantage of the existing order and select inexpensive insertion moves.

**Medium disorder (0.2 to 0.5)**

For partially disorganized stacks, chunk sorting offers a compromise between moving elements and organizing them into groups.

**High disorder (≥ 0.5)**

When the stack is highly disorganized, Radix Sort provides a predictable number of passes and is suitable for larger inputs.

The thresholds allow the adaptive strategy to select a method according to the initial configuration.

## Push_swap operations

The program uses the following operations:

| Operation | Description                      |
| --------- | -------------------------------- |
| sa        | Swap the first two elements of A |
| sb        | Swap the first two elements of B |
| ss        | Swap both stacks                 |
| pa        | Push the top element of B to A   |
| pb        | Push the top element of A to B   |
| ra        | Rotate A upwards                 |
| rb        | Rotate B upwards                 |
| rr        | Rotate both stacks upwards       |
| rra       | Reverse rotate A                 |
| rrb       | Reverse rotate B                 |
| rrr       | Reverse rotate both stacks       |

## Error handling

The program handles invalid input, including:

- Non-numeric arguments.
- Numbers outside the integer range.
- Duplicate numbers.
- Invalid strategy selectors.

In case of an error, the program displays:

```text
Error
```

No arguments produce no output.

## Project structure

```text
push_swap/
│
├── push_swap.c
├── push_swap.h
├── Makefile
│
├── parsingfile/
│   ├── parsing.c
│   ├── ft_bench.c
│   └── ft_utils.c
│
├── sortfile/
│   ├── simple_sort.c
│   ├── medium_sort.c
│   ├── medium_sort_tools.c
│   ├── complex_sort.c
│   ├── sort_init.c
│   ├── sort_tools.c
│   ├── sort_move.c
│   ├── op_stack_a.c
│   ├── op_stack_b.c
│   ├── op_stack_mix.c
│   └── op_stack_pros.c
│
├── lstfile/
│   └── [Linked list implementation]
│
├── libft/
│   └── [Custom C library]
│
└── bonus/
    ├── checker_bonus.c
    ├── checker_parse_bonus.c
    ├── checker_ops_bonus.c
    ├── checker_rot_bonus.c
    └── checker_gnl_bonus.c
```

## Resources

The following resources were useful during the development of this project:

- [42 School — Push_swap subject](https://42.fr/)
- [Big-O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Radix Sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Insertion Sort](https://en.wikipedia.org/wiki/Insertion_sort)
- [Linked Lists](https://en.wikipedia.org/wiki/Linked_list)

## Contributors

This project was developed collaboratively by:

- **pclary** - 42 Student
- **fpochon** - 42 Student
