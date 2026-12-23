*This activiity has been created as part of the 42 curriculum by chenhli and yuexu*

# Description

This project uses two stacks to sort integers and outputs the operation sequence.

It is divided into following parts:

- ft\_ops\*.c: operation wrappers + emit()
- ft\_parse\_\*.c: CLI flag & number parsing
- ft\_algo\_\*.c: sorting strategies (simple/medium/complex/adaptive) 
- ft\_helper\_\*.c: stack, string and bench utilities

## Algorithmic Choices

All values are initialized onto stack a first.

For simple algorithm, selection sort is used, finding the minimal value first and then rotating it to the top to push onto stack b. The rotation always takes the shorter path (ra vs rra) to minimize operations. After stack b is filled, all elements are pushed back to a, leaving a sorted with the minimum on top and maximum on bottom.

For medium algorithm, a chunk-based approach is used: values are divided into chunks of size √n. Elements of the first chunk are pushed to b with rb (to keep lower values at the bottom), while elements of each subsequent chunk are pushed with pb only. Then, while b is non-empty, the element with the largest index is located and rotated to the top (rb or rrb, whichever is shorter) before being pushed back to a.

For complex algorithm, a binary radix sort is used. Values are first indexed via `toindex` (rank among all values). Then, for each bit from least significant to most significant, elements with that bit set to 0 are pushed to b and elements with the bit set to 1 are rotated, after which all of b is pushed back to a. After `ft_getmaxbin(size)` passes, the stack is sorted.

For adaptive algorithm, the disorder of the input is computed as the ratio of inverted pairs to total pairs (`ft_compute_disorder`). Based on this:
- disorder == 0: already sorted, do nothing
- disorder < 0.2: simple sort (O(n²))
- disorder < 0.5: medium sort (O(n√n))
- otherwise: complex sort (O(n log n))


# Instructions

Supported flags:
`--bench`, `--simple`, `--medium`, `--complex`, `--adaptive`

## Build

```sh
make        # build push_swap
make clean  # remove object files
make fclean # remove object files and binary
make re     # rebuild from scratch
```
## Usage

```sh
./push_swap [flags] <numbers...>
```

# Resources
[Doubly linked list](https://www.geeksforgeeks.org/dsa/doubly-linked-list/)

[Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/)

[Selection Sort](https://www.geeksforgeeks.org/dsa/selection-sort-algorithm-2/)

# LLM Usage

Claude and Deepseek are used to help with brainstorming and debugging.
