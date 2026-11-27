# Cowsay in Bash and C

A project built around [`cowsay`](https://en.wikipedia.org/wiki/Cowsay), the program that prints a talking cow in the terminal:

```
 ______
< Meuh >
 ------
        \   ^__^
         \  (oo)\_______
            (__)\       )\/\
                ||----w |
                ||     ||
```

It has two parts: first, Bash scripts that make the cow count and do math, then a rewrite in C with animations and a small game.

## Part 1: Bash scripts

Here the cow is the display: each script makes it say numbers one by one with `cowsay`, one per second.

| Script | What the cow says |
|---|---|
| `cow_kindergarten.sh` | counts from 1 to 10 |
| `cow_primaryschool.sh n` | counts from 1 to n |
| `cow_highschool.sh n` | the squares 1, 4, 9… up to n² |
| `cow_college.sh n` | the Fibonacci sequence up to n |
| `cow_universit.sh n` | the prime numbers below n |
| `smart_cow.sh "12+7"` | does the calculation (`+ - * /`) and shows the result in place of the eyes |
| `crazy_cow.sh min max` | DevineCow: guess a random number in 5 tries, the cow answers "too low" or "too high" |

```bash
sudo apt install cowsay
chmod +x *.sh
./cow_universit.sh 50
./crazy_cow.sh 1 100
```

## Part 2: C programs

| Program | Description |
|---|---|
| `newCow.c` | cowsay rewritten in C. You can change the eyes (`-e`), the tongue (`-T`), the mood (`-b` borg, `-d` dead, `-g` greedy, `-s` stoned, `-t` tired, `-w` wired, `-y` young), the tail length (`-L n`), and print a herd of n cows, 5 per row (`-n n`) |
| `wildcow.c` | animation: a cow walks across the screen to join another cow, moving the cursor with ANSI codes |
| `reading_cow.c` | the cow reads a file letter by letter: the text fills its speech bubble and the current letter is in its mouth |
| `tamagoshi_cow.c` | a tamagotchi: you have to feed the cow to keep it alive. Its fitness must stay between 4 and 6, digestion and harvests are random, and the score is how long it survives |

```bash
gcc newCow.c -o newCow && ./newCow -n 7
gcc wildcow.c -o wildcow && ./wildcow
gcc reading_cow.c -o reading_cow && ./reading_cow texte.txt
gcc tamagoshi_cow.c -o tamagoshi_cow && ./tamagoshi_cow
```

The programs' messages are in French.

## What I practiced

- Bash: arguments and their validation, loops, functions, arithmetic with `expr` and `bc`, text processing with `sed` and `cut`, `$RANDOM`
- C: `argc/argv`, strings, safe conversion with `strtol`, file reading, ANSI escape codes, state machine, random numbers

## Author

Karim Glelah
