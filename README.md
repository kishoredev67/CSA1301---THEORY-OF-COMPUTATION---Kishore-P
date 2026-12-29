# CSA1301 - Theory of Computation Lab

C programs and output screenshots for Theory of Computation lab experiments.

| # | Folder | Experiment | Program | Output |
| --- | --- | --- | --- | --- |
| 1 | [Lab_01](./Lab_01/) | DFA: Strings starting with 'a' and ending with 'a' | [`exp1.c`](./Lab_01/exp1.c) | [`output.png`](./Lab_01/output.png) |
| 2 | [Lab_02](./Lab_02/) | DFA: Strings starting with '0' and ending with '1' | [`exp2.c`](./Lab_02/exp2.c) | [`output.png`](./Lab_02/output.png) |
| 3 | [Lab_03](./Lab_03/) | CFG Membership: S -> 0A1, A -> 0A | 1A | epsilon | [`exp3.c`](./Lab_03/exp3.c) | [`output.png`](./Lab_03/output.png) |
| 4 | [Lab_04](./Lab_04/) | CFG Membership: S -> 0S0 | 1S1 | 0 | 1 | epsilon | [`exp4.c`](./Lab_04/exp4.c) | [`output.png`](./Lab_04/output.png) |
| 5 | [Lab_05](./Lab_05/) | CFG Membership: S -> 0S0 | A, A -> 1A | epsilon | [`exp5.c`](./Lab_05/exp5.c) | [`output.png`](./Lab_05/output.png) |
| 6 | [Lab_06](./Lab_06/) | CFG Membership: S -> 0S1 | epsilon | [`exp6.c`](./Lab_06/exp6.c) | [`output.png`](./Lab_06/output.png) |
| 7 | [Lab_07](./Lab_07/) | CFG Membership: S -> A101A, A -> 0A | 1A | epsilon | [`exp7.c`](./Lab_07/exp7.c) | [`output.png`](./Lab_07/output.png) |
| 8 | [Lab_08](./Lab_08/) | NFA: Strings starting with 'b' and ending with 'a' | [`exp8.c`](./Lab_08/exp8.c) | [`output.png`](./Lab_08/output.png) |
| 9 | [Lab_09](./Lab_09/) | NFA: Strings starting with '0' and ending with '1' | [`exp9.c`](./Lab_09/exp9.c) | [`output.png`](./Lab_09/output.png) |
| 10 | [Lab_10](./Lab_10/) | Epsilon-Closure of NFA with Epsilon Moves (DFS) | [`exp10.c`](./Lab_10/exp10.c) | [`output.png`](./Lab_10/output.png) |
| 11 | [Lab_11](./Lab_11/) | Epsilon-Closure of NFA with Epsilon Moves (BFS) | [`exp11.c`](./Lab_11/exp11.c) | [`output.png`](./Lab_11/output.png) |

> Note: In Lab 9, the prompt typo `o` was interpreted as digit `0` (binary strings over `{0, 1}`). Labs 10 and 11 implement ε-closure using recursive DFS and iterative BFS respectively.
