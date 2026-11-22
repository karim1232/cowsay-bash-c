# Cowsay en Bash et en C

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

Il y a deux parties : d'abord des scripts Bash qui font compter et calculer la vache, puis une réécriture en C avec des animations et un mini-jeu.

## Partie 1 : scripts Bash

Ici la vache sert d'écran : chaque script lui fait dire des nombres un par un avec `cowsay`, à raison d'un par seconde.

| Script | Ce que dit la vache |
|---|---|
| `cow_kindergarten.sh` | compte de 1 à 10 |
| `cow_primaryschool.sh n` | compte de 1 à n |
| `cow_highschool.sh n` | les carrés 1, 4, 9… jusqu'à n² |
| `cow_college.sh n` | la suite de Fibonacci jusqu'à n |
| `cow_universit.sh n` | les nombres premiers inférieurs à n |
| `smart_cow.sh "12+7"` | fait le calcul (`+ - * /`) et affiche le résultat à la place des yeux |
| `crazy_cow.sh min max` | DevineCow : trouver un nombre aléatoire en 5 essais, la vache répond « trop petit » ou « trop grand » |

```bash
sudo apt install cowsay
chmod +x *.sh
./cow_universit.sh 50
./crazy_cow.sh 1 100
```

## Partie 2 : programmes en C

| Programme | Description |
|---|---|
| `newCow.c` | cowsay réécrit en C. On peut changer les yeux (`-e`), la langue (`-T`), l'humeur (`-b` borg, `-d` morte, `-g` cupide, `-s` défoncée, `-t` fatiguée, `-w` surprise, `-y` jeune), la longueur de la queue (`-L n`), et afficher un troupeau de n vaches, 5 par ligne (`-n n`) |
| `wildcow.c` | animation : une vache traverse l'écran pour rejoindre une autre vache, en déplaçant le curseur avec des codes ANSI |
| `reading_cow.c` | la vache lit un fichier lettre par lettre : le texte se remplit dans sa bulle et la lettre en cours est dans sa bouche |
| `tamagoshi_cow.c` | un tamagotchi : il faut nourrir la vache pour qu'elle survive. Sa forme (fitness) doit rester entre 4 et 6, la digestion et les récoltes sont aléatoires, et le score est le temps de survie |

```bash
gcc newCow.c -o newCow && ./newCow -n 7
gcc wildcow.c -o wildcow && ./wildcow
gcc reading_cow.c -o reading_cow && ./reading_cow texte.txt
gcc tamagoshi_cow.c -o tamagoshi_cow && ./tamagoshi_cow
```

## Ce que j'ai pratiqué

- En Bash : arguments et leur validation, boucles, fonctions, calcul avec `expr` et `bc`, traitement de texte avec `sed` et `cut`, `$RANDOM`
- En C : `argc/argv`, chaînes de caractères, conversion sûre avec `strtol`, lecture de fichiers, codes d'échappement ANSI, automate à états, nombres aléatoires

## Auteur

Karim Glelah
