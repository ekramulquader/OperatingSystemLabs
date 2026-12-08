#!/bin/bash
read -p "Enter a number:" a
read -p "Enetr another Number:" b
if test $a -eq $b
then 
	echo "The numbers are EQUAL!"
elif test $a -gt $b
then 	
	echo "$a is GREATER THAN $b!"
else
	echo "$a is LESS THAN $b!"
fi

