*This project has been created as part of the 42 curriculum by tcosnier, etpauper.*

## Description

push_swap is a project of the 42 curriculum. The goal is to sort a stack of integers (`stack a`) in ascending order using a second empty stack (`stack b`) and a limited set of operations, with the lowest number of instructions possible.

The program takes a list of integers as arguments, checks that everything is valid, and prints on standard output the sequence of instructions to sort them. It also supports strategy flags (`--simple`, `--medium`, `--complex`, `--adaptive`) and a `--bench` flag to display execution stats.

## Instructions

Compilation, at the root of the repository:

- `make`: compiles the libft and all the push_swap source files to create the `push_swap` executable
- `make clean : removes the object files present
- `make fclean`: removes the object files and `push_swap`
- `make re`: recompiles everything from scratch : `fclean` then `all`

## Instruction set

| Code  | Instruction                         | Action                                                 |
| ----- | ----------------------------------- | ------------------------------------------------------ |
| `sa`  | swap a                              | swaps the 2 top elements of stack a                    |
| `sb`  | swap b                              | swaps the 2 top elements of stack b                    |
| `ss`  | swap a + swap b                     | both `sa` and `sb`                                     |
| `pa`  | push a                              | moves the top element of stack b at the top of stack a |
| `pb`  | push b                              | moves the top element of stack a at the top of stack b |
| `ra`  | rotate a                            | shifts all elements of stack a from bottom to top      |
| `rb`  | rotate b                            | shifts all elements of stack b from bottom to top      |
| `rr`  | rotate a + rotate b                 | both `ra` and `rb`                                     |
| `rra` | reverse rotate a                    | shifts all elements of stack a from top to bottom      |
| `rrb` | reverse rotate b                    | shifts all elements of stack b from top to bottom      |
| `rrr` | reverse rotate a + reverse rotate b | both `rra` and `rrb`                                   |                               

## Parsing and error handling

Before any sorting happens, the input arguments go through some checks :

1. Flags check (`check_strat`): it scans `av` for strategy flags (`--simple`, `--medium`, `--complex`, `--adaptive`) and `--bench`, regardless of their position. If a strategy flag or `--bench` appears more than once, the program exits with an error. If no strategy is given, `--adaptive` is selected by defaut
2. Argument assemblage (`get_numbers`): joins all non-flag arguments separated by spaces and split them with `ft_split` so both `./push_swap 1 2 3` and `./push_swap "1 2 3"` work the same way. If an empty or whitespace-only argument is passed, it stops.
3. La validation (`check_args`)  :
   - `is_number` checks that every token only contains digits (with an optional leading `+` or `-`) and doesn't exceed 10 significant digits.
   - `ft_atol` converts each string to a `long` so values outside `INT_MIN` and `INT_MAX` are caught before overflowing an `int`
   - `check_numbers` compares every pair of numbers (using numeric comparison so `01` and `1`, or `-0` and `0`, are caught as duplicates).
4. Stack creation (`fill_stacks`): allocates `stack a` and `stack b` as `int` arrays of size `size_a`, fills `stack a` in input order, and frees the temporary split array

### Special cases

- Any invalid argument so : non-numeric character, int overflow, duplicate numbers, duplicate flags, empty string, it prints `Error\n` on `stderr` or `fd = 2` and exits without any memory leaks.
- If no arguments are given (`ac < 2`), the program exits immediately and prints nothing.
- If the stack is already sorted (`disorder == 0.0`) or has less than 2 elements, the program exits directly without printing any operations.

## Algorithms and data structures

we chose to represent both stacks as `int` arrays (`node->a` and `node->b`) inside a main `t_parsing` structure, along with their current sizes (`size_a`, `size_b`) and a `t_benchmem` struct to count every operation that we do do. Arrays make index access direct and fast without pointer overhead.

Before sorting, two things happen (importanto):
1. Disorder calculation (`compute_disorder`): counts how many pairs `(a[i], a[j])` with `i < j` are inverted (`a[i] > a[j]`) divided by the total number of pairs. This gives a ratio between `0.0` (sorted) and `1.0` (reverse sorted).
2. Index normalization (`convert_numbers`): replaces every integer by its sorted rank from `0` to `size_a - 1` so all sorting algorithms only work with positive consecutive indexes regardless of negative values or big gaps.

We implemented four strategy chosen via flags:

- Simple (`--simple`, `O(n²)`): finds the minimum element in `stack a`, brings it to the top using `ra` or `rra` (whichever is shorter) and pushes it to `stack b` until only 3 elements remain in `a`. Those 3 are sorted directly with `sorting_of_two_or_three` and everything in `b` is pushed back to `a`.
- Medium (`--medium`, `O(n√n)`): uses a chunk approach based on the square root (hehe) of the stack size (`get_sqrt((size_a * 3) / 2)`). Elements are pushed from `a` to `b` in progressive ranges (rotating `b` when the index is smaller than `size_b` to keep smaller values at the bottom), then pushed back to `a` from the biggest to the smallest.
- Complex (`--complex`, `O(n log n)`): from my understanding, it bottoms-up merge sort using both stacks. It doubles `block_size` at each pass (`1, 2, 4, ...`), pushes blocks of size `block_size` to `stack b` and merges them back into `stack a` in sorted order.
- Adaptive (`--adaptive`, default): picks up the best strategy depending on the disorder ratio and the stack size:
  - `disorder < 0.2` or `size_a < 10`: uses `sort_simple`
  - `disorder < 0.5` or `size_a < 1000`: uses `sort_medium`
  - otherwise it   uses `sort_complex`

## Project structure

- `includes/push_swap.h`: structs (`t_parsing`, `t_benchmem`), includes and function prototypes.
- `sources/libft/`: custom libft compiled into `libft.a` by the Makefile.
- `sources/parsing/`:
  - `main.c`: structure initialization, disorder calculation, strategy dispatch and cleanup.
  - `parsing.c`: argument joining, `ft_split` and stack memory allocation
  - `push_swap.c`: flag parsing (`--simple`, `--medium`, `--complex`, `--adaptive`, `--bench`), number validation and duplicate checkers.
  - `disorder.c`: computes the disorder ratio of `stack a`.
- `sources/operations/`:
  - `push_swap_s.c`: `sa`, `sb`, `ss`.
  - `push_swap_p.c`: `pa`, `pb`.
  - `push_swap_r.c`: `ra`, `rb`, `rr`.
  - `push_swap_rr.c`: `rra`, `rrb`, `rrr`.
- `sources/algorithms/`:
  - `push_swap_simple.c`: selection-based sort for small stacks / low disorder.
  - `push_swap_medium.c`: chunk-based sort in `O(n√n)`.
  - `push_swap_complex.c`: block merge sort in `O(n log n)`.
  - `push_swap_adaptive.c`: chooses the algorithm based on disorder and size.
- `sources/utilities/`:
  - `push_swap_convert_number.c`: normalizes stack values into ranks from `0` to `n - 1`.
  - `push_swap_utils.c`: `ft_strcmp`, `is_number`, `ft_atol` and `free_split`.
  - `parsing_utils.c`: `is_flag`, `is_bench` and `len_tab`.
  - `bench.c`: prints disorder, strategy used, total operations and detailed op counts on `stderr` (fd 2) when `--bench` is active.

## Tools & Testers

- checker_linux (official 42 checker binary)
- push_swap_tester_42
- valgrind (memory leak detection), norminette, and shuf (random input generation)

## RESSOURCES

- memory allocations of a linked list : https://stackoverflow.com/questions/79817308/memory-allocation-when-using-a-linked-list
- how the min-max method works in theory : https://axell-group.com/en/knowledge-base/min-max-method
- 42 Subject: Official push_swap project specification and complexity requirements.
- 42 Norm: 42School Norminette coding standard.
- GNU Make Manual: GNU Make Documentation (pattern rules, variables, and dependency management).
- Sorting Algorithms: Conceptual references on iterative (bottom-up) Merge Sort O(n log n), Chunk / Sliding Window Sort O(n√n) and O (n²) small-input sorting.

## Use of AI

I used AI as a support tool during this project, for the following things:

- to help me format this README and correct my grammatical errors;
- Explaining the conceptual logic of bottom-up Merge Sort and Sliding Window Sort and some notions we had trouble understanding.
- Debugging edge cases (value indexing/normalization for arbitrary integer, and stdout/stderr stream redirection for --bench).
- Reviewing Makefile structure (subdirectory rules without wildcards) and checking 42 Norminette compliance.

The code in this repository was written by us, with a lot of tears and headaches.

Made by tcosnier (Thomas Cosnier) and etpauper (Ethan Paupert).
