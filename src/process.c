#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

void demo_fork(void) {
    pid_t pid = fork();
    if (pid < 0) { perror("fork"); exit(1); }
    if (pid == 0) {
        printf("[Enfant] PID=%d, PPID=%d\n", getpid(), getppid());
        exit(0);
    } else {
        printf("[Parent] PID=%d, enfant=%d\n", getpid(), pid);
        int status;
        waitpid(pid, &status, 0);
        printf("[Parent] Enfant termine avec code %d\n", WEXITSTATUS(status));
    }
}

void demo_exec(void) {
    pid_t pid = fork();
    if (pid == 0) {
        char *args[] = { "ls", "-la", "/tmp", NULL };
        execvp("ls", args);
        perror("execvp");
        exit(1);
    }
    wait(NULL);
}
