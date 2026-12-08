echo "enter the no"
read n
c=0
for (( i=1; i<=$n; i++)
do
if [`expr $n % $i` -eq 0 ] 
then
c= `expr $c + 1`
fi
done
if [ $c == 2]
then
echo"prime"
else
echo"not"
fi
