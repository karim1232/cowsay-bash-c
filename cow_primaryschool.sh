#!/bin/bash

if [ $# -ne 1 ]
then 
	echo "Usage:$0 argument"
	exit 1
fi
for ((i=1;i<=$1;i++))
do
	cowsay $i
	sleep 1
	clear
done


