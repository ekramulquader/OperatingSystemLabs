#!/bin/bash
read -p "Enter a number:" b
read -p "Enter the power to which it is to be raised:" p
#r=$(($b**$p))
r=`b^p` | bc
echo "$b raised to the power $p = $r"
