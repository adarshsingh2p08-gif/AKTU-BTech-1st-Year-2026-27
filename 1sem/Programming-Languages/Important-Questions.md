# Programming Languages — Important Questions

Selected exam-oriented questions, arranged by unit. Answers are provided for theory questions; numerical answers are intentionally omitted. These are practice priorities, not verified PYQs. Program answers show standard C/Python approaches; practise writing complete syntax by hand.

## Unit 1

1. **Explain the structure of a C program and its compilation/execution.**

   **Answer:** A C program generally contains documentation/comments, preprocessor directives, global declarations, the `main()` function and user-defined functions. Execution begins at `main()`. The source file is preprocessed, compiled into assembly, assembled into object code and linked with required libraries to produce an executable. The executable is then loaded and run.

2. **Explain C data types, operators and type conversion.**

   **Answer:** Basic C data types include `char`, `int`, `float`, `double` and `void`; modifiers include `short`, `long`, `signed` and `unsigned`. Operators include arithmetic, relational, logical, assignment, bitwise, conditional and increment/decrement. Implicit conversion is performed automatically; explicit conversion uses a cast, e.g. `(float)a / b`.

3. **Explain printf/scanf format specifiers.**

   **Answer:** `printf()` displays formatted output and `scanf()` reads formatted input. Common specifiers are `%d` for int, `%f` for float, `%lf` for double in `scanf`, `%c` for char, `%s` for a string and `%u` for unsigned int. In `scanf`, pass variable addresses using `&`, e.g. `scanf("%d", &n);`; a character array used with `%s` is passed without `&`.

4. **Write programs to swap two numbers and perform basic calculations.**

   **Answer:** Swap using a temporary variable:
   ```c
   int a, b, temp;
   temp = a;
   a = b;
   b = temp;
   ```
   Basic arithmetic uses `+`, `-`, `*`, `/` and `%`. Check that the divisor is non-zero before division or modulus. Read values, calculate each operation and print labelled results.

## Unit 2

1. **Explain if–else, else-if ladder and switch.**

   **Answer:** `if` executes a block when a condition is true; `if-else` selects between two alternatives. An else-if ladder tests multiple conditions in sequence. `switch` selects a case based on an integral or enumeration expression; use `break` to prevent fall-through and `default` for unmatched values. Use `if` for ranges and complex conditions.

2. **Compare for, while and do-while loops.**

   **Answer:** A `for` loop places initialisation, condition and update in one statement and is convenient when the iteration count is known. A `while` loop checks its condition before each iteration and may execute zero times. A `do-while` checks after the body, so it executes at least once. All can implement repetition.

3. **Write programs for prime, palindrome and Armstrong checks.**

   **Answer:** Prime: reject numbers below 2, then test divisibility from 2 up to (i\times i\le n); if no divisor exists, it is prime. Palindrome: reverse the digits using remainder and integer division, then compare the reversed number with the original. Armstrong: sum each digit raised to the number of digits and compare the sum with the original number.

4. **Explain functions, call by value and recursion; write factorial/Fibonacci programs.**

   **Answer:** A function is a named reusable block with a return type, name, parameters and body. C passes arguments by value, so a function receives copies; pointers can be used to modify caller variables. Recursion occurs when a function calls itself and must have a base case. Factorial: (n!=n(n-1)\cdots1), with (0!=1). Fibonacci starts (0,1), and each next term is the sum of the previous two.

## Unit 3

1. **Write array programs to find maximum, minimum, sum and average.**

   **Answer:** Read (n) elements into an array. Initialise maximum and minimum with the first element and sum with zero. Traverse once: update maximum/minimum and add each element to sum. Average is (	ext{sum}/n); use floating-point division and ensure (n>0).

2. **Explain string functions and reverse a string without library functions.**

   **Answer:** A C string is a character array terminated by the null character `'\0'`. Common functions in `string.h` include `strlen`, `strcpy`, `strcat` and `strcmp`. To reverse without a library function, find the length by scanning to `'\0'`, then swap characters at indices (0) and (n-1), moving inward until the indices meet.

3. **Explain pointers and the & and * operators.**

   **Answer:** A pointer stores the memory address of another variable. The address-of operator `&` obtains a variable’s address; the dereference operator `*` accesses the value stored at the pointed-to address.
   ```c
   int x = 10;
   int *p = &x;
   printf("%d", *p);   // 10
   ```
   A pointer should be initialised to a valid address or `NULL` before dereferencing.

4. **Define structures and write a program to store student records.**

   **Answer:** A structure groups variables of different data types under one name.
   ```c
   struct Student {
       int roll;
       char name[50];
       float marks;
   };
   struct Student s;
   scanf("%d %49s %f", &s.roll, s.name, &s.marks);
   ```
   Access members using the dot operator, e.g. `s.roll`. An array of structures stores multiple student records.

5. **Explain file modes and write a file-copy program.**

   **Answer:** C file handling uses `FILE *`, `fopen()`, `fgetc()`/`fputc()` or `fread()`/`fwrite()`, and `fclose()`. Modes include `r` (read), `w` (write/truncate), `a` (append), and `r+`, `w+`, `a+` (read/write variants). A copy program opens the source in read mode and destination in write mode, copies characters until `EOF`, checks file-open errors and closes both files.

## Unit 4

1. **Compare C and Python; explain Python data types and dynamic typing.**

   **Answer:** C is compiled and statically typed: variable types are declared and checked according to the language’s type rules. Python is commonly executed by an interpreter/virtual machine and is dynamically typed: a name can refer to objects of different types during execution. Python built-in types include int, float, complex, bool, str, list, tuple, set and dict.

2. **Explain operators, conditional statements and indentation.**

   **Answer:** Python supports arithmetic, comparison, logical, assignment, identity and membership operators. Conditional execution uses `if`, `elif` and `else`. Indentation defines code blocks, so statements in the same block must use consistent indentation. A colon follows the condition header.

3. **Compare for and while loops and explain range().**

   **Answer:** A `for` loop iterates over items of an iterable; a `while` loop repeats while a condition remains true. `range(stop)` generates integers from 0 to stop−1; `range(start, stop, step)` specifies a start and step. The stop value is excluded. Use `break` to exit and `continue` to skip to the next iteration.

4. **Explain functions, return values and default arguments; write factorial/prime programs.**

   **Answer:** Define a function using `def`. Parameters receive arguments and `return` sends a result to the caller. A default argument supplies a value when that argument is omitted, e.g. `def greet(name="Student"):`. Factorial can be computed by multiplying integers from 1 through (n); a prime test checks divisors from 2 through the square root of (n), after handling (n<2).

## Unit 5

1. **Compare list, tuple, set and dictionary.**

   **Answer:** A list is ordered, mutable and allows duplicates. A tuple is ordered and immutable. A set stores unique elements and is useful for membership and set operations; it is not indexed. A dictionary stores key-value pairs, with unique hashable keys. Lists and tuples use integer indices; dictionaries use keys.

2. **Explain list methods, slicing and mutability.**

   **Answer:** Lists are mutable, so elements can be changed after creation. Common methods are `append()`, `extend()`, `insert()`, `remove()`, `pop()`, `sort()` and `reverse()`. Slicing `a[start:stop:step]` returns a sequence from start up to but excluding stop. Example: `a[1:4]` selects indices 1, 2 and 3.

3. **Write a dictionary-based word-frequency program.**

   **Answer:** Split the input into words and update a dictionary count:
   ```python
   text = input("Enter text: ").lower()
   counts = {}
   for word in text.split():
       counts[word] = counts.get(word, 0) + 1
   print(counts)
   ```
   The method `get(word, 0)` returns the current count or zero if the word is new.

4. **Explain file handling using with and CSV processing.**

   **Answer:** The `with` statement manages a file context and closes the file automatically:
   ```python
   with open("data.txt", "r", encoding="utf-8") as f:
       content = f.read()
   ```
   For CSV files, use Python’s `csv` module, such as `csv.reader()` to read rows or `csv.writer()` to write them. Use newline handling when opening CSV files for writing.

5. **Explain NumPy arrays and plot a labelled graph using Matplotlib.**

   **Answer:** NumPy provides efficient multidimensional arrays and vectorised numerical operations. Matplotlib creates plots:
   ```python
   import numpy as np
   import matplotlib.pyplot as plt
   x = np.array([1, 2, 3, 4])
   y = x ** 2
   plt.plot(x, y, marker="o", label="y = x²")
   plt.xlabel("x")
   plt.ylabel("y")
   plt.title("Square function")
   plt.legend()
   plt.grid(True)
   plt.show()
   ```
   Labels and a title make the graph interpretable.
