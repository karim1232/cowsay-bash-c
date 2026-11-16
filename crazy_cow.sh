#!/bin/bash

# Vérifie si le nombre d'arguments en entrée est différent de 2
if [ $# -ne 2 ]; then
    cowsay -e "!!" "Usage: $0 <borne inférieure> <borne supérieure>"
    exit 1
fi

# Vérifie si la borne inférieure est supérieure à la borne supérieure
if [ $1 -gt $2 ]; then 
    cowsay -e "!!" "La borne inférieure doit être inférieure à la borne supérieure"
    exit 1
fi

# Affiche un message de bienvenue
echo "----------------------------"
cowsay "Bienvenue chez DevineCow"
sleep 3
cowsay "Dans ce jeu, vous devez deviner un nombre aléatoire entre $1 et $2 et vous avez 5 essais"
echo "----------------------------"
sleep 9
clear

# Initialisation des variables
essais=5
i=0
guess=0
bi=$1
bs=$2
x=$(expr $bs - $bi + 1)
random=$((RANDOM % $x + $bi))

# Demande au joueur de deviner un nombre
cowsay -e "??" "Devine mon nombre entre $bi et $bs:"
read guess

# Boucle principale du jeu
while [ $essais -ne 1 ]; do
    i=$(expr $i + 1)
    essais=$(expr $essais - 1)

    # Si le joueur devine le nombre
    if [ $guess -eq $random ]; then
        if [ $i -lt 3 ]; then
            cowsay -b -T "OH" "Bien joué ! Vous avez deviné le nombre en $i essais"
            sleep 7
            clear
            cowsay -e "<3" "À bientôt"
            sleep 5
            exit 0
        else
            cowsay -p  "Bien joué ! Vous avez deviné le nombre en $i essais"
            sleep 7
            clear
            cowsay -e "<3" "À bientôt"
            sleep 5
            exit 0
        fi
    else
        # Si le nombre deviné est trop petit
        if [ $guess -le $random ]; then
            cowsay -e "<<" "Trop petit ($essais restants)"
            sleep 4
            clear
            bi=$(expr $guess + 1)
            cowsay -e "??" "Devine un nombre entre $bi et $bs:"
            read guess
            clear
        else
            # Si le nombre deviné est trop grand
            cowsay -e ">>" "Trop grand ($essais restants)"
            sleep 4
            clear
            bs=$(expr $guess - 1)
            cowsay -e "??" "Devine un nombre entre $bi et $bs:"
            read guess
            clear
        fi
    fi
done

# Si le joueur n'a pas deviné le nombre
cowsay -d "Tu as perdu, désolé"
sleep 5
clear
cowsay -e "o-" "Le nombre était $random"
sleep 6
clear
cowsay -e "<3" "À bientôt"
sleep 5
clear

