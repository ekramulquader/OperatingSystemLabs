echo "enter the no"
read n
s=0
while test $n -gt 0
do
s=`expr $n % 10 + $s`
n=`expr $n / 10`
done
echo " the sum is $s "

