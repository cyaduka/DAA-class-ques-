# DAA Lab File (CSEG3053)

**Chirag Yaduka** · SAP ID 590022102 · Batch B-21 · Design and Analysis of Algorithms Lab

All programs are in C. Each week's folder has the programs done in that lab.

| Week | Topic | Programs |
|---|---|---|
| Week 1 | C programming warm-up (arrays, strings, structures) | `question1.c` … `question10.c`: second largest element, frequency count, merge two sorted arrays, palindrome string, matrix multiplication, pair sum, rotate array by K, student result analysis, library book management, ATM transaction system |
| Week 2 | Searching and recursion analysis | `linear_vs_binary_search.c`, `factorial_iterative_vs_recursive.c`, `EXP_2_and_3_Report.pdf` |
| Week 3 | Sorting techniques time analysis | `sorting_comparison.c` (bubble, selection, insertion, merge, quick on 10,000 random numbers) |
| Week 4 | Greedy: Minimum Spanning Tree | `kruskal's algo.c` |
| Week 5 | Celebrity problem | `celeb_prob.c` |
| Week 6 | Greedy: scheduling | `activity-selec.c`, `partition problem.c` (interval partitioning) |
| Week 7 | Graphs | `bellman_ford.c`, `prims.c` |
| Week 8 | Dynamic programming | `0-1_knapsack.c` |
| Week 9 | String matching | `kmp.c`, `rabin_karp.c` |
| Week 10 | Divide and conquer | `matrix_multi.c`, `power_of_number.c` (simple O(n) vs fast power O(log n)) |

## Time complexity summary

| Algorithm | Time | Space |
|---|---|---|
| Linear search / Binary search | O(n) / O(log n) | O(1) |
| Bubble, Selection, Insertion sort | O(n²) | O(1) |
| Merge sort / Quick sort | O(n log n) / O(n log n) avg, O(n²) worst | O(n) / O(log n) |
| Kruskal's MST | O(E log E) | O(V) |
| Prim's MST (matrix) | O(V²) | O(V) |
| Bellman-Ford | O(V·E) | O(V) |
| Celebrity problem | O(n) | O(1) |
| Activity selection | O(n) (sorted by finish time) | O(1) |
| 0/1 Knapsack (DP) | O(n·W) | O(n·W) |
| KMP | O(n + m) | O(m) |
| Rabin-Karp | O(n + m) avg, O(n·m) worst | O(1) |
| Matrix multiplication | O(n³) | O(n²) |
| Fast power | O(log n) | O(log n) |

## How to run

```
gcc "Week 7/bellman_ford.c" -o bellman_ford
./bellman_ford
```
