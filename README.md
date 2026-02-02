*This project has been created as part of the 42 curriculum by skabny*

# push_swap

## 📝 Description

push_swap is an algorithmic project that sorts a stack of integers using only a limited set of stack operations.

You are given two stacks (a and b), and must sort the numbers in ascending order in stack a using the smallest possible number of moves.

The program receives a list of integers as arguments and outputs the sequence of operations required to sort them.

This project focuses on:
- Sorting algorithms and optimization
- Data structures (linked lists / stacks)
- Complexity analysis
- Code quality and robustness

## ⚙️ instructions

Compile the mandatory part:
```bash
make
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

Compile bonus (checker):
```bash
make bonus
```

## ▶️ Usage

### Basic execution
```bash
./push_swap <numbers>
```

Example:
```bash
./push_swap 2 1 3
```

Output:
```
sa
```

### Using with checker (bonus)
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

Expected output if correctly sorted:
```
OK
```

## 🎯 Project Status

- ✅ Mandatory part: Complete
- ✅ Bonus part: checker program
## ❗ Error Handling

The program handles the following error cases:
- Non-numeric arguments
- Duplicate numbers
- Integer overflow
- Empty input
- Invalid formatting

Errors are handled gracefully without crashes.

## 🚀 Features

- Handles negative and positive integers
- Detects invalid input safely
- Optimized move calculation
- Efficient with large input sets

## 🔍 Example

Input:
```bash
./push_swap 5 3 2 4 1
```

Output:
```
pb
pb
sa
ra
pa
pa
```

Result: Stack a is sorted in ascending order.

## 🛠 Technical Implementation

- **Data structure**: Singly-linked lists to represent stacks
- **Algorithm**: Turk sort
- **Optimization**: Strategic use of combined operations (rr, rrr, ss)
- **Memory management**: Proper allocation and freeing

### Available Operations

| Operation | Description |
|-----------|-------------|
| `sa`      | Swap first 2 elements of stack a |
| `sb`      | Swap first 2 elements of stack b |
| `ss`      | `sa` and `sb` at the same time |
| `pa`      | Push top of b to a |
| `pb`      | Push top of a to b |
| `ra`      | Rotate stack a up |
| `rb`      | Rotate stack b up |
| `rr`      | `ra` and `rb` at the same time |
| `rra`     | Rotate stack a down |
| `rrb`     | Rotate stack b down |
| `rrr`     | `rra` and `rrb` at the same time |

## 📚 Resources

### Concepts & Algorithms
- [Sorting algorithms overview](https://www.geeksforgeeks.org/sorting-algorithms/)
- [Big-O notation guide](https://www.bigocheatsheet.com/)
- [Stack data structure](https://www.programiz.com/dsa/stack)

### 42 Project
- Project subject PDF
- Peer discussions and evaluations
- Man pages: `malloc`, `free`, `write`

### Use of AI

AI was used as a learning and assistance tool for:
- Clarifying algorithmic concepts
- Debugging approach guidance
- README structure and documentation improvement

**All code logic, implementation, and testing were independently performed.**

