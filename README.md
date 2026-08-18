# Lab 1B — making decisions

Three questions, one file each. Each one reads its input, decides, and prints the
answer — nothing more. You need only what is already covered: operator precedence,
`if`/`else`, `switch`, and where a variable lives.

This course uses **C++17**. Build any question with:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic q1.cpp -o q1
./q1
```

Each program reads its input from the keyboard and prints **one line**.

---

## q1 — how badly hurt is the actor

Input: `hp maxHp`.

Test the conditions in this order — exceptional case first:

| Condition | Print |
| --- | --- |
| `hp` is negative, `maxHp` is not positive, or `hp` is above `maxHp` | `INVALID` |
| `hp` is zero | `DEAD` |
| `hp` is at most a quarter of `maxHp` | `CRITICAL` |
| `hp` is below `maxHp` | `HURT` |
| anything else | `FULL` |

The order is the whole point. Nonsense health is rejected before it can be
classified, and once you have ruled out everything above it, "anything else" can only
mean full health — the cases are exhaustive.

Both values are whole numbers, so write the quarter test without division:
`hp * 4 <= maxHp` says the same thing and cannot round. `*` binds tighter than `<=`,
so no brackets are needed there.

```text
100 100 -> FULL
25 100  -> CRITICAL
120 100 -> INVALID
```

## q2 — one move on the board

The board is **5 rows** (0 to 4) and **9 columns** (0 to 8). There is one obstacle,
at row 2, column 4.

Input: `row column command`, where the command is a single character:

| Command | Means |
| --- | --- |
| `w` | up, one row |
| `s` | down, one row |
| `a` | left, one column |
| `d` | right, one column |
| anything else | stay where you are |

Use a **`switch`** on the command to set `dRow` and `dColumn` — how far to move in
each direction. Both start at zero, so an unknown command needs no case of its own:
the `default` simply leaves them alone.

Then work out the square the command asks for, and move only if that square is
**inside the board** and is **not the obstacle**. Otherwise the actor stays put.

Print `position = <row>,<column>` — no spaces around the comma.

```text
0 0 d -> position = 0,1
0 0 w -> position = 0,0      (off the edge, so no move)
2 3 d -> position = 2,3      (the obstacle is there, so no move)
```

## q3 — what happens on this tick

The level does something on some ticks and nothing on the rest: a monster spawns
every 3rd tick, a health pickup appears every 5th tick.

Input: `tick`, one number.

Test the conditions in this order — exceptional case first:

| Condition | Print |
| --- | --- |
| `tick` is negative | `INVALID` |
| the tick is a spawn tick **and** a heal tick | `BOSS` |
| the tick is a spawn tick | `SPAWN` |
| the tick is a heal tick | `HEAL` |
| anything else | `QUIET` |

"Every 3rd tick" is `tick % 3 == 0` — the remainder after dividing by 3 is zero. Note
that `%` binds tighter than `==`, so that reads as `(tick % 3) == 0`, which is what
you want.

The order is the whole point. Tick 15 is a multiple of both, so if you test
`tick % 3 == 0` first it will answer `SPAWN` and you will never reach the `BOSS`
branch. The most specific case has to come first.

```text
15 -> BOSS
9  -> SPAWN
10 -> HEAL
7  -> QUIET
```

---

## Check your work

```bash
chmod +x check.sh
./check.sh
```

`chmod` is only needed once — unzipping a download removes the executable bit.

The check builds each question and runs five cases against it, then prints `PASS` or
shows you the input, what was expected, and what your program printed. The untouched
template fails every case; that is expected until you write the code.

## Submitting

Commit and push to `main`. The last commit on `main` at the deadline is what gets
graded. Editing a file only on your own machine does not submit anything.
