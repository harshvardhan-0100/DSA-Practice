
# Next Greater Element II (Circular Array)

A brute-force C++ implementation of the Next Greater Element II problem.

The objective is to find the next strictly greater element for every element in a circular array. If no greater element exists, return `-1`.

## 1. Project Files

```text
Next-Greater-Element-II/
│
├── main.cpp
├── input.txt
└── README.md
```

## 2. Compilation

Compile the C++ source file using g++:

```bash
g++ main.cpp -o main
```

For Windows, this generates `main.exe`.

## 3. Execution

**Linux / WSL / Git Bash:**

```bash
./main < input.txt
```

**Windows PowerShell:**

```powershell
.\main.exe < input.txt
```

## 4. Input Format

The input file follows this format:

```text
n
a1 a2 a3 ... an
```

- First line: Number of elements.
- Second line: Array elements.

## 5. Sample Input

`input.txt`

```text
5
3 4 5 1 2
```

## 6. Expected Output

```text
4 5 -1 2 3
```

## 7. Complexity Analysis

| Complexity | Value |
|---|---|
| Time | O(N²) |
| Auxiliary Space | O(1) |
| Output Space | O(N) |

## 8. Notes

- Uses a brute-force approach.
- Handles circular traversal by searching the remaining elements from the beginning.
- Finds the next strictly greater element, not an equal element.
- Returns `-1` when no greater element exists.
