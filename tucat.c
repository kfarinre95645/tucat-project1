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

    ssize_t n = read(fd, buffer, 4096);

    if (n == -1)
    {
        perror("tucat: read");
        close(fd);
        return 1;
    }

    if (n > 0)
    {
        write(STDOUT_FILENO, buffer, n);
    }

    close(fd);

    return 0;
}