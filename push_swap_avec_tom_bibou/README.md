*This activity has been created as part of the 42 curriculum by lucifer, tolfiboyy.*

# push_swap

## Description

`push_swap` is an algorithmic project from the 42 curriculum.

The goal of the project is to sort a stack of integers using only a limited set of operations and two stacks: `a` and `b`.

At the beginning, stack `a` contains a list of unique integers and stack `b` is empty.
The program must output a sequence of operations that sorts stack `a` in ascending order, with the smallest number at the top.

The project focuses on algorithmic complexity, stack manipulation, sorting strategies, and optimization of the number of operations.

## Rules

The allowed operations are:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of stack `a` |
| `sb` | Swap the first two elements of stack `b` |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the top element of `b` to `a` |
| `pb` | Push the top element of `a` to `b` |
| `ra` | Rotate stack `a` upward |
| `rb` | Rotate stack `b` upward |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate stack `a` |
| `rrb` | Reverse rotate stack `b` |
| `rrr` | `rra` and `rrb` at the same time |

## Compilation

To compile the project:

```bash
make
```

To clean object files:

```bash
make clean
```

To remove object files and the executable:

```bash
make fclean
```

To rebuild everything:

```bash
make re
```

## Usage

```bash
./push_swap [strategy] [numbers]
```

Example:

```bash
./push_swap 3 2 1
```

Output:

```bash
sa
rra
```

The output can be checked with a checker:

```bash
ARG="3 2 1"
./push_swap $ARG | ./checker_linux $ARG
```

Expected result:

```bash
OK
```

## Strategy flags

The program supports several strategy flags:

```bash
--simple
--medium
--complex
--adaptive
```

If no strategy is provided, the default strategy is:

```bash
--adaptive
```

Examples:

```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 8 1 4 2 7 3
./push_swap --complex 9 3 1 8 2
./push_swap --adaptive 4 67 3 87 23
```

## Error handling

The program prints:

```bash
Error
```

to `stderr` if the input is invalid.

Invalid inputs include:

- Non-integer arguments
- Duplicates
- Values outside the `int` range
- Empty arguments
- Invalid strategy flags
- Multiple conflicting strategy flags

If no argument is provided, the program displays nothing.

## Data structure

The project uses doubly linked lists to represent stacks.

Each node stores:

```c
value
index
next
prev
```

`value` is the original integer.
`index` is the normalized rank of the value in sorted order.

Example:

```text
values:  42  -10  500  7
indexes:  2    0    3  1
```

Using indexes makes the sorting algorithms easier to implement, especially radix sort and chunk-based sorting.

## Algorithms

### Small sort

Used for stacks of size `2` to `5`.

For very small inputs, manually optimized sorting is used instead of larger algorithms.

Implemented cases:

- `sort_two`
- `sort_three`
- `sort_four`
- `sort_five`

For `4` and `5` elements, the smallest element is pushed to stack `b`, the remaining elements are sorted, then the elements are pushed back to stack `a`.

### Simple algorithm — O(n²)

The simple algorithm is based on insertion sort.

General idea:

1. Push elements from `a` to `b` until only 3 elements remain in `a`.
2. Sort the 3 remaining elements.
3. Reinsert each element from `b` into its correct position in `a`.
4. Rotate `a` at the end so the smallest element is on top.

This algorithm is simple and easy to understand, but it can become inefficient on large inputs.

### Medium algorithm — O(n√n)

The medium algorithm uses a chunk-based strategy.

General idea:

1. Choose a chunk size depending on the input size.
2. Push elements from `a` to `b` progressively according to their index.
3. Organize stack `b` to make larger values easier to retrieve.
4. Push elements back from `b` to `a` by always bringing the maximum index to the top of `b`.

Current chunk sizes:

```text
size <= 100: 15
size > 100: 30
```

These values were chosen after testing different operation counts.

### Complex algorithm — O(n log n)

The complex algorithm uses binary radix sort on normalized indexes.

General idea:

1. Find the maximum index.
2. Calculate how many bits are needed to represent it.
3. For each bit:
   - If the current bit is `0`, push the element to `b`.
   - If the current bit is `1`, rotate `a`.
4. Push all elements back to `a` after each bit pass.

Radix sort is reliable, stable, and works well for large inputs.

### Adaptive algorithm

The adaptive algorithm chooses a strategy depending on the disorder level of the input.

The disorder metric is based on the number of inversions in the input list.

A disorder of `0` means the stack is already sorted.
A disorder closer to `1` means the stack is highly disordered.

Current adaptive strategy:

```text
if size <= 5:
    small_sort
else if disorder < 0.2:
    simple_sort
else if disorder < 0.5:
    medium_sort
else:
    complex_sort
```

Example possibilities:

- `simple_sort`
- a rotated-sorted detection
- a custom low-disorder correction algorithm
- fallback to `medium_sort` for large inputs

## Disorder metric

The disorder metric is calculated by comparing all pairs of elements.

For every pair `(i, j)` where `i` appears before `j`, if `a[i] > a[j]`, it counts as a mistake.

```text
disorder = mistakes / total_pairs
```

Example:

```text
3 1 2
```

Pairs:

```text
3 > 1: mistake
3 > 2: mistake
1 < 2: correct
```

So:

```text
mistakes = 2
total_pairs = 3
disorder = 0.66
```

## Complexity overview

| Strategy | Algorithm | Complexity |
|---|---|---|
| Small sort | Manual cases | Constant for size <= 5 |
| Simple | Insertion-based sort | O(n²) |
| Medium | Chunk-based sort | O(n√n) |
| Complex | Binary radix sort | O(n log n) |
| Adaptive | Disorder-based strategy selection | Depends on selected strategy |

## Testing

Example with 100 random numbers:

```bash
ARG=$(shuf -i 0-9999 -n 100)
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l
```

Example with 500 random numbers:

```bash
ARG=$(shuf -i 0-9999 -n 500)
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l
```

Testing a specific strategy:

```bash
ARG=$(shuf -i 0-9999 -n 500)

./push_swap --simple $ARG | ./checker_linux $ARG
./push_swap --medium $ARG | ./checker_linux $ARG
./push_swap --complex $ARG | ./checker_linux $ARG
./push_swap --adaptive $ARG | ./checker_linux $ARG
```

Counting operations:

```bash
./push_swap --medium $ARG | wc -l
```

## Performance notes

Example format:

```text
100 numbers:
simple: 2500
medium: 560
complex: 1084
adaptive: 560 / 1084

500 numbers:
simple: 63000
medium: 5000
complex: 6784
adaptive: 5000 / 6784
```

## Project structure

```text
.
├── Makefile
├── README.md
├── push_swap.h
├── push_swap.c
├── ft_fill_stack.c
├── ft_parsing.c
├── ft_parsing_utils.c
├── ft_atol.c
├── ft_join_args.c
├── ft_split.c
├── ft_split_utilities.c
├── ft_get_mode.c
├── ft_printf_fd.c
├── ft_printf.h
├── ft_printf_utils.c
├── ft_bench.c
├── ops_swap.c
├── ops_push.c
├── ops_rotate.c
├── ops_reverse_rotate.c
├── manual_sort.c
├── manual_sort_utils.c
├── algo_simple.c
├── algo_medium.c
├── algo_complex.c
└── algo_adapt.c
```

## Contributions

This project was completed by two learners.

### lucifer

- Stack structure
- Operations
- Algorithms
- Testing
- README

### tolfiboyy

- Parsing
- Benchmark
- Testing
- README

## Resources

Useful resources:

- 42 subject: push_swap
- Stack data structures
- Linked lists in C
- Sorting algorithms
- Radix sort
- Insertion sort
- Chunk-based sorting strategies

## AI usage

AI was used as a learning and guidance tool during the project.

It helped with:

- Understanding the subject requirements
- Explaining stack operations
- Comparing sorting strategies
- Understanding radix sort and chunk sorting
- Preparing this README

All generated ideas and explanations were reviewed, tested, and adapted manually before being used in the project.
