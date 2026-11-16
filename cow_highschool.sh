#!/bin/bash


if [ $# -ne 1 ]
then 
        echo "Usage:$0 <argument>"
        exit 1
fi
for ((i=1;i<=$1;i++))
do
	carre=$(expr $i \* $i)
	cowsay $carre
        sleep 1
	clear
done




