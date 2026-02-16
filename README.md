# Push_swap

## 📚 Project Overview
**Push_swap** is a C program created as part of the 42 curriculum. Its goal is to sort a stack of integers with the minimal number of operations using two stacks and a limited set of allowed commands. This project strengthens algorithmic thinking, memory management, and understanding of stack operations.

---

## 📌 Requirements
- Must be written in C.
- Only the allowed stack operations can be used (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).
- Proper memory management (no leaks).
- Handles invalid input and duplicates gracefully.

---

## ⚙️ Features
The program can:  

- Sort stacks of integers using stack operations.
- Handle small stacks (2–5 elements) with custom minimal-operation algorithms.
- Sort larger stacks efficiently using a bitwise radix sort.
- Validate inputs and detect duplicates.
- Print the operations needed to sort the stack in order.

---

## 🧮 Algorithm

The program uses different strategies based on the stack size:

### Small Stacks (2–5 elements)
- **2 elements**: Swap if necessary.
- **3 elements**: Use `case_3` logic combining `sa`, `ra`, and `rra` to handle all permutations.
- **4–5 elements**: Move the smallest elements to stack B, sort the remaining stack with `case_3`, then push elements back to stack A.

### Large Stacks (6+ elements)
- **Radix Sort with Binary Indexing**:
  1. Assign a **sorted index** to each element (`save_index()`).
  2. Determine the number of bits needed for the largest index (`get_bit_count()`).
  3. For each bit position:
     - Push elements with `0` in that bit to stack B (`pb`), rotate others (`ra`).
     - Push all elements back from stack B to stack A (`pa`).
  4. Repeat for all bits from least significant to most significant.
- This ensures an efficient sort using minimal operations.

---

## 🛠 Installation
1. Clone the repository:
```bash
git clone eng-juliet/push_swap
cd push_swap
```
2. Build the library using the Makefile:
```bash
make
```
3. Optional cleanup:
```bash
make clean   # Removes object files
make fclean  # Removes object files and libft.a
```
4. Run the program with any numbers:
```bash
./push_swap <list_of_numbers>
```

## 📝 Author
**Juliet Haddadin** – 2025
