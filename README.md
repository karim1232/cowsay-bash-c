# 🐄 Cowsay — Bash & C

Projet autour de [`cowsay`](https://en.wikipedia.org/wiki/Cowsay), le programme qui affiche une vache qui parle dans le terminal :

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

Le projet a deux parties : des **scripts Bash** qui font compter et calculer la vache, puis une **réécriture en C** avec des animations et un mini-jeu.

## 🐚 Partie 1 — Scripts Bash

La vache sert d'afficheur : chaque script affiche des nombres un par un avec `cowsay` (1 seconde par nombre).

| Script | Ce que dit la vache |
|---|---|
| `cow_kindergarten.sh` | Compte de 1 à 10 |
| `cow_primaryschool.sh n` | Compte de 1 à n |
| `cow_highschool.sh n` | Les carrés : 1, 4, 9… jusqu'à n² |
| `cow_college.sh n` | La suite de **Fibonacci** jusqu'à n |
| `cow_universit.sh n` | Les **nombres premiers** inférieurs à n |
| `smart_cow.sh "12+7"` | Fait le calcul (`+ - * /`) et affiche le **résultat à la place des yeux** |
| `crazy_cow.sh min max` | **DevineCow** : trouver un nombre aléatoire en 5 essais (la vache dit « trop petit » ou « trop grand ») |

```bash
sudo apt install cowsay
chmod +x *.sh
./cow_universit.sh 50
./crazy_cow.sh 1 100
```

## ⚙️ Partie 2 — Programmes C

| Programme | Description |
|---|---|
| `newCow.c` | **Cowsay réécrit en C**. Options : changer les yeux (`-e`), la langue (`-T`), l'humeur (`-b` borg, `-d` morte, `-g` cupide, `-s` défoncée, `-t` fatiguée, `-w` surprise, `-y` jeune), la longueur de la queue (`-L n`) et afficher un **troupeau** de n vaches, 5 par ligne (`-n n`) |
| `wildcow.c` | **Animation** : une vache traverse l'écran pour rejoindre une autre vache (positionnement du curseur avec des codes ANSI) |
| `reading_cow.c` | La vache **lit un fichier** lettre par lettre : le texte apparaît dans sa bulle et la lettre en cours dans sa bouche |
| `tamagoshi_cow.c` | **Tamagotchi** : il faut nourrir la vache pour la garder en vie. Sa forme (fitness) doit rester entre 4 et 6, la digestion et les récoltes sont aléatoires, et le score est la durée de survie |

```bash
gcc newCow.c -o newCow && ./newCow -n 7
gcc wildcow.c -o wildcow && ./wildcow
gcc reading_cow.c -o reading_cow && ./reading_cow texte.txt
gcc tamagoshi_cow.c -o tamagoshi_cow && ./tamagoshi_cow
```

## 🛠️ Notions travaillées

- **Bash** : arguments et validation, boucles, fonctions, arithmétique (`expr`, `bc`), traitement de texte (`sed`, `cut`), `$RANDOM`
- **C** : `argc/argv`, chaînes de caractères, conversion sécurisée avec `strtol`, lecture de fichiers, codes d'échappement ANSI, automate à états, nombres aléatoires

## 👤 Auteur

Karim Glelah
