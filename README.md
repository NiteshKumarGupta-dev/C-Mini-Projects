<div align="center">

# ⚡ C-Mini-Projects

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-Compiler-4EAA25?style=for-the-badge&logo=gnu&logoColor=white)
![CLI](https://img.shields.io/badge/Interface-CLI-orange?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Active-2ea44f?style=for-the-badge)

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
