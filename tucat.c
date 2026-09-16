#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int fd = open("test.txt", O_RDONLY);

    if (fd == -1)
    {
        perror("tucat: open");
        return 1;
    }

    char buffer[4096];

    ssize_t n;
    while ((n = read(fd, buffer, 4096))>0)
    {
        write(STDOUT_FILENO, buffer, n);
    }

    if (n == -1)
    {
        perror("tucat: read");
        close(fd);
        return 1;
    }
    
    return 0;
}