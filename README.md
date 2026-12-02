# CE101 — LeetCode 121: Best Time to Buy and Sell Stock

**Student:** Mohamad Naeem (ID: 240170234)  
**Course:** CE101  
**Environment:** C (C99 mode via GCC / OnlineGDB)

## Repository Contents
* `original.c` — Baseline nested-loop implementation using a `bestForBuy[pricesSize]` array ($O(n^2)$ time, $O(n)$ auxiliary space).
* `optimized_time.c` — Single-pass implementation tracking `minPrice` and `bestProfit` ($O(n)$ time, $O(1)$ auxiliary space) with starter and edge-case tests.
* `optimized_space.c` — Space-optimized implementation using constant extra state ($O(n)$ time, $O(1)$ auxiliary space) with starter and edge-case tests.
* `screenshots/test_original.png` — Screenshot of `original.c` compilation and test output in OnlineGDB.
* `screenshots/extra_tests.png` — Screenshot of `optimized_time.c` compilation and starter/edge-case test output in OnlineGDB.
* `report.pdf` — Final printed assignment report.

## Complexity Summary
| Implementation | Time Complexity | Auxiliary Space Complexity | Notes |
| :--- | :--- | :--- | :--- |
| `original.c` | $O(n^2)$ | $O(n)$ | Evaluates buy/sell pairs and stores per-day bests in a VLA |
| `optimized_time.c` | $O(n)$ | $O(1)$ | Single pass updating profit before `minPrice` |
| `optimized_space.c` | $O(n)$ | $O(1)$ | Avoids extra array allocation; constant scalar variables only |

## Verification
All C source files were compiled and tested in **OnlineGDB** under C99 mode across starter cases (`{7, 1, 5, 3, 6, 4}` and `{7, 6, 4, 3, 1}`) and edge cases (`{10}` with `n = 1` and `{3, 8}` with `n = 2`), and cross-checked against manual trace tables.