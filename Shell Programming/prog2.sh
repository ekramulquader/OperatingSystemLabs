#!/bin/bash
#a=2
#b=3
read -p "Enter a Number for A:" a
read -p "Enter another number for B:" b

echo " First statement, The sum of $a + $b = $((a+b))"
echo "Second statement, The sum of $a + $b =" `expr $a + $b`
