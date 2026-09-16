#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);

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

    close (fd);
    
    return 0;
}