*This project has been created as part of the 42 curriculum by ottouije, cfaris.*

# push_swap

## Description

push_swap sorts a list of integers using two stacks, `a` and `b`, and a limited set of operations. The goal is to produce a list of operations that is as short as possible. At the start, `a` holds all the numbers and `b` is empty. At the end, `a` is sorted with the smallest number on top and `b` is empty.

| Operation | Effect |
|---|---|
| `sa`, `sb`, `ss` | Swap the two top elements of `a`, `b`, or both |
| `pa`, `pb` | Push the top element onto `a` or onto `b` |
| `ra`, `rb`, `rr` | Rotate up: the first element becomes the last |
| `rra`, `rrb`, `rrr` | Rotate down: the last element becomes the first |

The project includes four sorting strategies, a benchmark mode and, as a bonus, a `checker` program.

## Instructions

### Compilation

```bash
make          # builds push_swap
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes object files and programs
make re       # rebuilds push_swap
```

### Execution

```bash
./push_swap [--bench] [--simple | --medium | --complex | --adaptive] numbers...
```

`--adaptive` is the default.

### Examples

```bash
./push_swap 8 4 1 7 3 2
./push_swap --complex 9 -4 7 0 2 8
./push_swap --bench 8 4 1 7 3 2 > /dev/null    # show only the benchmark

ARG=$(shuf -i 1-1000 -n 100)
./push_swap $ARG | ./checker $ARG            # bash
./push_swap ${=ARG} | ./checker ${=ARG}      # zsh
```

`checker` reads operations from standard input and prints `OK` if they sort the list, `KO` if they do not, and `Error` for invalid input.

### Benchmark mode

With `--bench`, the following is printed to standard error after sorting: the initial disorder, the strategy and its complexity class, the total number of operations, and the count of each operation.

## Parsing

Flags are accepted **only at the beginning** of the input, before the first number. Each flag must be a separate argument.

- `--bench` can appear once.
- Only one strategy flag is allowed: `--simple`, `--medium`, `--complex` or `--adaptive`.
- Without a strategy flag, `--adaptive` is used.

The numbers are then validated, and duplicates are rejected. On invalid input, the program prints `Error` to standard error.

Valid:

```bash
./push_swap --simple 3 2 33 4
./push_swap --bench --complex 3 2 33 4
```

Invalid:

```bash
./push_swap "--simple 3 2" 33 4          # flag and numbers in one argument
./push_swap 3 2 --simple 33 4            # flag after a number
./push_swap --simple --medium 3 2 33 4   # two strategy flags
./push_swap 3 2 33 3                     # duplicate number
```

## Algorithms

Complexity is measured in the number of push_swap operations.

### Disorder

Before sorting, the program measures how unsorted the list is: the number of pairs in the wrong order divided by the total number of pairs, `n(n-1)/2`. The result is 0 for a sorted list and 1 for a reversed list.

### Simple: O(n^2)

The smallest remaining value is repeatedly brought to the top of `a` by the shortest rotation and pushed to `b`. The elements are then pushed back to `a`. Each of the `n` elements may need up to `n/2` rotations.

**Why:** it is easy to verify and efficient for small or nearly sorted lists.

### Medium: O(n√n)

Values are replaced by their ranks and split into chunks of about √n elements. The chunks are pushed to `b` one after another, then the largest element of `b` is repeatedly brought to the top and pushed back to `a`.

**Why:** working on a limited range of ranks avoids long rotations, which needs far fewer operations than the simple strategy on larger lists.

### Complex: O(n log n)

A binary radix sort on the ranks. For each bit, from the least significant one, elements whose bit is 0 are pushed to `b`, the others are rotated, then everything is pushed back to `a`. There are about log2(n) passes of O(n) operations each.

**Why:** its operation count is predictable and grows slowly, whatever the initial order.

### Adaptive (default)

| Disorder | Strategy used |
|---|---|
| below 0.2 | Simple |
| from 0.2 to below 0.5 | Medium |
| 0.5 and above | Complex |

**Why:** a nearly sorted list needs few moves with a simple method, while a very disordered one benefits from the better growth of radix sort.

## Resources

- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Sorting algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversions, the basis of the disorder measure](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
- [Stacks](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [GNU Make manual](https://www.gnu.org/software/make/manual/)

### Use of AI

We used an AI assistant (Claude) for the following tasks:

- **Benchmark mode:** explaining the steps, reviewing our functions and providing corrected code for the report display.
- **Sorting helpers:** explaining the method, reviewing our code and providing corrections.
- **`main` function:** debugging and splitting it to follow the norm.
- **Makefile:** organizing common, mandatory and bonus source files.
- **Checker:** fixing compilation and linking errors.
- **Git:** resolving a merge conflict.
- **Testing and documentation:** test commands, a theory checklist and a draft of this README.

## Contributions

- **ottouije:** parsing (numbers part), simple strategy, bench_part, bonus_part(checker)
- **cfaris:** parsing (flgas part), operations, medium and complex strategiesgit@vogsphere.1337.ma:vogsphere/intra-uuid-24ca8c94-20d4-48cd-80df-2661a96476a5-7865096-ottouijegit@vogsphere.1337.ma:vogsphere/intra-uuid-24ca8c94-20d4-48cd-80df-2661a96476a5-7865096-ottouije