
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int pfd[2], fd;
    char c, d;

    if(pipe(pfd) == -1)
    {
        printf("Error creating pipe");
        exit(1);
    }

    fd = open("output.txt", O_WRONLY|O_CREAT|O_TRUNC, 0777);

    if(fd == -1)
    {
        printf("File opening error");
        exit(1);
    }

    scanf("%c", &c);

    while(c != '#')
    {
        write(pfd[1], &c, 1);
        read(pfd[0], &d, 1);
        write(fd, &d, 1);

        scanf("%c", &c);
    }

    close(pfd[0]);
    close(pfd[1]);
    close(fd);

    return 0;
}
