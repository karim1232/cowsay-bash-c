#!/bin/bash

if [ $# -ne 1 ]; then
    echo "Usage: $0 <argument>"
    exit 1
fi
if [ $1 -lt 0 ]
then
	echo "argument doit etre plus grand que 0"
	exit 1
fi

echo 0|cowsay 
sleep 1
clear
cowsay 1
sleep 1
clear

u0=0
u1=1
un=$((u0 + u1))
u0=$u1
u1=$un

while [ $un -lt $1 ]
do
	cowsay $un
	sleep 1
	clear
	un=$((u0 + u1))
	u0=$u1
	u1=$un
    
done

