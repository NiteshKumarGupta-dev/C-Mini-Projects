<div align="center">

# ⚡ C-Mini-Projects

![C](https://img.shields.io/badge/-C-00599C?logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-COMPILER-2ea44f)
![CLI](https://img.shields.io/badge/INTERFACE-CLI-f59e0b)
![Status](https://img.shields.io/badge/STATUS-ACTIVE-16a34a)

*Compact terminal games & tools built in C.*

</div>

## 📁 Projects

| Project | File | Type | Highlights |
| :--- | :--- | :--- | :--- |
| 🎯 Guess the Number | [`MiniProject_GuessTheNumber.c`](MiniProject_GuessTheNumber.c) | Game | 1–1000 • Range hints • Quit (`0`) |
| 🐍 Snake Water Gun | [`MiniProject_SnakeWaterGun.c`](MiniProject_SnakeWaterGun.c) | Game | Single-round • Input validation |
| ⭕ Tic-Tac-Toe | [`MiniProject_Tic-Tac-Toe.c`](MiniProject_Tic-Tac-Toe.c) | Game | 2P CLI • ANSI colors • Buffer flush & win/draw checks |

<details>
<summary>▶ <strong>Quick Run (click to expand)</strong></summary>

```bash
gcc -std=c17 -Wall -Wextra -Werror MiniProject_GuessTheNumber.c -o guess
./guess

gcc -std=c17 -Wall -Wextra -Werror MiniProject_SnakeWaterGun.c -o swg
./swg

gcc -std=c17 -Wall -Wextra -Werror MiniProject_Tic-Tac-Toe.c -o ttt
./ttt
