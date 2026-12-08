#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
void f_error()
{
	printf("cant open file");
	exit(0);
}
int main()
{
	int fd1,fd2,size;
	char buf[1024];
	fd1=open("poo.c",O_RDONLY);
	if(fd1<0)
		f_error();
	fd2=open("pra11.txt",O_WRONLY | O_CREAT,00057);
	 if(fd2<0)
        	f_error();
	printf("\n%d\n",fd1);
	size=read(fd1,buf,sizeof(buf));
	while(size!=0)
	{
		write(fd2,buf,size);
		size=read(fd1,buf,sizeof(buf));
	}
	close(fd1);
	close(fd2);
}

