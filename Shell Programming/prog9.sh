#!/bin/bash
read -p "Enter 1st number:" a
read -p "Enter 2nd number:" b
read -p "Enter 3rd number:" c
if test $a -eq $b && test $b -eq $c
then 
	echo "The number are equal!"
elif test $a -gt $b
then	if test $a -gt $c
	then	echo "$a is the GREATEST!"
	else  
		echo "$c is the GREATEST!"
	fi
else
	if test $b -gt $c
	then	echo "$b is the GREATEST!"
	else
		echo "$c is the GREATEST!"
	fi
fi
	
