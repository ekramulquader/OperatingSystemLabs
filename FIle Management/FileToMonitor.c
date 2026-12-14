#include<stdio.h>
#include<fcntl.h>
#include<stdlib.h>
#include<unistd.h>

void f_error()
{
    printf("cant open file");
    exit(1);
}

int main()
{
    int fd1,size;
    char buf[1024];

    fd1=open("output.txt",O_RDONLY);

    if(fd1<0)
        f_error();

    printf("%d",fd1);

    size=read(fd1,buf,sizeof(buf));

    while(size>0)
    {
        write(1,buf,size);
        size=read(fd1,buf,sizeof(buf));
    }

    close(fd1);
}
