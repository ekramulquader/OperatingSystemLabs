#!/bin/bash
read -p "Enter the number of terms:" n
sum=0
for((i=1;i<=$n;i++))
do
	read -p "TERM$i:" a
	sum=$((sum + a))
done
echo "The required sum:" $sum
