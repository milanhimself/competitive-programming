# Competitive programming in C++

Three C++17 practice solutions, with reasoning and boundary tests. Each program reads standard input and writes standard output.

| Problem | Method | Time | Space including input |
|---|---|---|---|
| [Kefa and Company](https://codeforces.com/problemset/problem/580/B) | [Sorted sliding window](solutions/window.cpp) | O(n log n) | O(n) |
| [Shell Game](https://usaco.org/index.php?page=viewproblem2&cpid=891) | [Simulate all starting shells](solutions/shell.cpp) | O(n) | O(1) |
| [Raspberries](https://codeforces.com/problemset/problem/1883/C) | [Modular arithmetic](solutions/raspberries.cpp) | O(n) per case | O(1) |

## Run

```sh
g++ -std=c++17 -O2 solutions/window.cpp -o window
printf '4 5\n1 10\n5 20\n6 30\n10 40\n' | ./window
# Expected output: 70
bash test.sh
```

The test script needs Bash and g++. It checks the strict window boundary, 64-bit sums, shell identity and divisibility cases.

## Why the methods work

**Kefa and Company.** Sort by money. Every valid group can include all friends between its endpoints without losing friendship points. Remove left endpoints while the difference is at least d. The remaining window is the widest valid one ending at the current right endpoint. Each pointer advances at most n times.

**Shell Game.** Store the original shell at each position. After a swap, increment the score of the shell at the guessed position. Taking the largest score covers every possible initial location.

**Raspberries.** For prime k, one factor must reach a multiple of k. For k = 4, two even factors also suffice. Compare the single-factor cost with the number of additional even factors needed when there are at least two elements.

These are AI-assisted revisions of practice solutions. No contest submissions or judge verdicts are claimed.
