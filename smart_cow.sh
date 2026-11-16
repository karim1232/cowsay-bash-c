#!/bin/bash

#on suppose que l'argument est écrit de la syntaxe qu'on veut

if [ $# -ne 1 ]; then
    echo "Usage: $0 <argument>"
    exit 1
fi

len=${#1}

#j'ai essayé de vérifier que le chaine est écrit de la meme maniere qu'on veut mais j'ai pas réussi 
#if  [ "$1" !=~ ^[0-9]{1,2}[+\-*/][0-99]{1,2}$ ]
#then
#    echo 'Usage: $0 "ccocc" avec c un chiffre et o un opérateur parmi +, -, *, ou /'
#    exit 1
#fi


op=$(echo $1|sed 's/[0-9]//g' ) #on utilise sed pour enlever tous chiffres qui se trouvent dans le chaine de caracteres par un "" pour récépurer l'opérateur  

	
if [ "$op" = "+" ] #on met deux guillmets autour de $op pour le comparer comme l'opérateur est un chaine de caractere par ex: "+" 
then
	resultat=$(expr $(echo $1 |cut -d "+" -f 1) + $(echo $1|cut -d "+" -f 2)) 
	#le cut récupere le nombre avant l'opérateur et apres l'opérateur 
elif [ "$op" = "-" ]
then
	resultat=$(expr $(echo $1 |cut -d "-" -f 1) - $(echo $1 |cut -d "-" -f 2))
elif [ "$op" = "*" ]
then
	resultat=$(expr $(echo $1 |cut -d "*" -f 1) \* $(echo $1 |cut -d "*" -f 2))
elif [ "$op" = "/" ]
then
	resultat=$(expr $(echo $1 |cut -d "/" -f 1) / $(echo $1 |cut -d "/" -f 2))
fi

clear
cowsay -e $resultat $1 #on utilise -e pour changer les yeux par le résultat

