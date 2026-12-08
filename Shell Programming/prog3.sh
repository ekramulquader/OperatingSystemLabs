#!/bin/bash
read -p "Enter a Number:" a
read -p "Enter another number:" b

avg=`expr $((a + b))/2`
echo $avg
#sub=`expr $a / $b`
