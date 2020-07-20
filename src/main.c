#include <stdio.h>

extern void demo_fork(void);
extern void demo_exec(void);
extern void demo_signals(void);
extern void demo_pipe(void);

int main(void) {
    printf("====== Programmation Systeme en C ======\n\n");

    printf("--- 1. fork() / wait() ---\n");
    demo_fork();

    printf("\n--- 2. Signaux ---\n");
    demo_signals();

    printf("\n--- 3. Pipes ---\n");
    demo_pipe();

    printf("\n--- 4. exec() (liste /tmp) ---\n");
    demo_exec();

    return 0;
}
