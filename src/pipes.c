#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

void demo_pipe(void) {
    int fd[2];
    if (pipe(fd) < 0) { perror("pipe"); return; }

    pid_t pid = fork();
    if (pid == 0) {
        /* Enfant : ecrit dans le pipe */
        close(fd[0]);
        const char *msg = "Bonjour depuis l'enfant via pipe!";
        write(fd[1], msg, strlen(msg) + 1);
        close(fd[1]);
        exit(0);
    } else {
        /* Parent : lit depuis le pipe */
        close(fd[1]);
        char buf[256];
        read(fd[0], buf, sizeof(buf));
        printf("[Pipe] Message recu : %s\n", buf);
        close(fd[0]);
        wait(NULL);
    }
}
