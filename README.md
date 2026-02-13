*This project has been created as part of the 42 curriculum by <msellami>.*

# Push_swap

## Description
**Push_swap** is a project that challenges students to sort data on a stack using a limited set of instructions and the smallest number of moves possible. The goal is to choose the most efficient algorithm depending on the data size.

The project uses two stacks: **Stack A** and **Stack B**. Initially, all integers are in Stack A in a random order, and the final goal is to have all numbers sorted in ascending order in Stack A.  

Allowed operations:

* `sa`, `sb`, `ss`: Swap the first two elements of one or both stacks.
* `pa`, `pb`: Push the top element from one stack to the other.
* `ra`, `rb`, `rr`: Rotate stack(s) upwards.
* `rra`, `rrb`, `rrr`: Reverse rotate stack(s) downwards.

### Algorithm (Chunks)
For larger sets of numbers, the stack is divided into **chunks** (subsets of numbers based on their sorted order). The algorithm works as follows:

1. **Indexing**: Each number is assigned an index based on its position in the sorted list. This makes it easier to compare and move numbers.
2. **Splitting into chunks**: The stack is divided into several chunks (e.g., 5 chunks for 100 numbers, 10 chunks for 500 numbers).
3. **Push to Stack B**: Numbers from Stack A are moved to Stack B one chunk at a time.
4. **Sorting in Stack B**: Numbers in Stack B are organized to make it easier to push back to Stack A in the correct order.
5. **Push back to Stack A**: Each chunk is moved back to Stack A in ascending order.
6. **Repeat** until the stack is completely sorted.

This method significantly reduces the total number of instructions compared to sorting numbers one by one.

---

## Instructions

### Compilation
The project includes a `Makefile` that compiles the source files. To compile, run:

make

Execution

To run the program, pass a list of integers as arguments:

./push_swap 4 67 3 87 23

To check that the output is correct (if you have the checker program):

ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_linux $ARG

Resources
References

    Research on sorting algorithms and chunk-based methods.
    
    42 documentation regarding allowed functions and error handling.

Use of AI

AI (ChatGPT) was used strictly as a pedagogical assistance tool to:

    Clarify algorithmic concepts such as indexing and chunks.

    Help understand logic errors or memory management issues.