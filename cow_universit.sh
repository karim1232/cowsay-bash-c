#!/bin/bash

# Définition de la fonction est_premier
function est_premier {
    # Vérifie si le nombre est inférieur à 2
    if [ $1 -lt 2 ]; then
        return 1
    fi

    # Calcule la racine carrée du nombre
    racine=$(echo "sqrt($1)" | bc)
    div=2

    # Boucle pour vérifier si le nombre est premier
    while [ $div -le $racine ]; do
        # Vérifie si le nombre est divisible par div
        if [ $(expr $1 % $div) -eq 0 ]; then 
            return 1
        fi
        div=$(expr $div + 1)
    done
    return 0
}

# Vérifie le nombre d'arguments en entrée
if [ $# -ne 1 ]; then
    echo "Usage: $0 <argument>"
    exit 1
fi

# Vérifie si l'argument est inférieur à 0
if [ $1 -lt 0 ]; then
    echo "L'argument doit être plus grand que 0"
    exit 1
fi

# Boucle pour vérifier et afficher les nombres premiers
for ((i=0;i<$1;i++)); do
    est_premier $i
    # Si le nombre est premier, affiche-le avec cowsay
    if [ $? -eq 0 ]; then
        cowsay $i 
        sleep 1
        clear
    fi
done
 
