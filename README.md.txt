# Sorting Algorithms Analysis — C++

Implementation and performance analysis of eight sorting algorithms in C++, using different input sizes and data distributions.

## About the Project

This project implements eight sorting algorithms in C++ and evaluates their performance under different input conditions.

The program allows users to select a sorting algorithm, define the input size and choose the initial ordering of the elements.

The main goal is to study the behavior of sorting algorithms and compare their execution times in different scenarios.

## Implemented Algorithms

The following sorting algorithms were implemented:

| Algorithm | Description |
|---|---|
| Bubble Sort | Repeatedly compares and swaps adjacent elements. |
| Heap Sort | Uses a Min-Heap structure to sort elements. |
| Insertion Sort | Builds the sorted array one element at a time. |
| Merge Sort | Divides the array into smaller parts and merges them in order. |
| Quick Sort (First Element) | Uses the first element as the pivot. |
| Quick Sort (Average-Based Pivot) | Selects as pivot the element closest to the arithmetic mean of the current partition. |
| Selection Sort | Repeatedly selects the smallest remaining element. |
| Shell Sort | Uses decreasing gaps to compare and move elements. |

## Input Configurations

The program generates three types of input:

- **Ascending:** elements are already sorted.
- **Descending:** elements are sorted in reverse order.
- **Random:** elements are randomly generated, with values ranging from 0 to 99.

Six input sizes are available:

| Option | Number of Elements |
|---|---:|
| 1 | 10 |
| 2 | 100 |
| 3 | 1,000 |
| 4 | 10,000 |
| 5 | 100,000 |
| 6 | 1,000,000 |

## Performance Analysis

Execution time is measured using the C++ `clock()` function.

For each execution, the program records:

- Input size.
- Execution time in seconds.
- Execution time in minutes.
- Original input vector.
- Sorted output vector.

The measurements focus on the sorting algorithm itself, excluding input generation and file operations.

## Output Organization

The program automatically creates directories for each algorithm and input type.

The generated files are organized into three categories:

- `Arquivos de Entrada`: stores the original input vectors.
- `Arquivos de Tempo`: stores execution time measurements.
- `Arquivos de Saida`: stores the sorted vectors.

The general directory structure follows this pattern:

```text
Sorting-Algorithms/
│
├── BubbleSort/
│   ├── Arquivos de Entrada/
│   ├── Arquivos de Tempo/
│   └── Arquivos de Saida/
│
├── HeapSort/
├── InsertionSort/
├── MergeSort/
├── QuickSortPrimeiro/
├── QuickSortMedia/
├── SelectionSort/
└── ShellSort/
```

Each algorithm contains separate directories for ascending, descending and random inputs.

## Technologies

- C++
- C++17
- GCC (g++)
- Standard C++ Libraries
- Filesystem Library

## How to Compile and Run

Make sure you have a C++ compiler with C++17 support installed.

Compile the source files together:

```bash
g++ -std=c++17 Main.cpp InsertionSort.cpp -o SortingAlgorithms
```

Run the program:

**Windows:**

```powershell
.\SortingAlgorithms.exe
```

**Linux:**

```bash
./SortingAlgorithms
```

## How to Use

After running the program:

1. Select one of the eight sorting algorithms from the menu.
2. Choose the input size.
3. Select the initial ordering: ascending, descending or random.
4. The program executes the selected algorithm.
5. Execution times and input/output vectors are saved automatically.

## Min-Heap Operations

In addition to Heap Sort, the project implements fundamental Min-Heap operations:

- `minHeapify()`: maintains the Min-Heap property.
- `buildMinHeap()`: builds a Min-Heap from an array.
- `heapMinimum()`: retrieves the smallest element.
- `heapExtractMin()`: removes and returns the smallest element.
- `heapIncreaseKey()`: updates a key and restores the heap property.
- `minHeapInsert()`: inserts a new element into the heap.

## Academic Purpose

This project was developed as an academic exercise to study sorting algorithms, data structures and algorithm performance analysis.

It provides practical experience with algorithm implementation, input generation, execution time measurement and file handling in C++.