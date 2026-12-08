#include<stdio.h>
#include<fcntl.h>
#include<stdlib.h>
void f_error()
{
	printf("cant open file");
	exit(0);
}
int main()
{
 	int fd1,fd2,size;
	char buf[1024];
	fd1=open("ra.c",O_RDONLY);
	if(fd1==0)
		f_error();
	printf("%d",fd1);
	size=read(fd1,buf,sizeof(buf));
	while(size!=0)
	{
		write(1,buf,size);
		size=read(fd1,buf,size);
	} 	
	close(fd1);

}
