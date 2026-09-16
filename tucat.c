#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main(void) {
    int fd = open("test.txt", O_RDONLY);
    if (fd == -1) {
        perror("tucat: open");
        return 1;
    }

    printf("File descriptor: %d\n", fd);

    close(fd);

    return 0;
}