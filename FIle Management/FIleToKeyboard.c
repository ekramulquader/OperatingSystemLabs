#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
int main()
{
    int pfd[2],pipe_fd,fd;
	char *c,*d;
	pipe_fd=pipe(pfd);
	if(pipe_fd==-1)
	{
		printf("error");
		exit(1);
	}
	c=d=(char*)malloc(sizeof(char));
	fd=open("output.txt",O_WRONLY|O_CREAT,00777);
	scanf("%c",c);
	while(*c!='#')
	{
		write(pfd[0],c,sizeof(c));
		read(pfd[1],d,1);
		write(fd,d,1);
		scanf("%c",c);
	}
	close(pipe_fd);
	close(fd);		
}


