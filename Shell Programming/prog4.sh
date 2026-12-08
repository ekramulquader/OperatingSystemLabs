#!/bin/bash
read -p "Enter a number:" n
s=$((n % 2))
if test $s -eq 0
then 
	echo "The Number is EVEN."
else
	echo "The Number is ODD."
fi
