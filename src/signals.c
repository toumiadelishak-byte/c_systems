#include <stdio.h>
#include <signal.h>
#include <unistd.h>

static volatile int caught = 0;

static void handler(int sig) {
    printf("\n[Signal] Recu signal %d\n", sig);
    caught = 1;
}

void demo_signals(void) {
    signal(SIGINT,  handler);
    signal(SIGUSR1, handler);

    printf("Envoi de SIGUSR1 a soi-meme...\n");
    kill(getpid(), SIGUSR1);

    printf("Signal capte : %s\n", caught ? "oui" : "non");
    /* Restaurer le comportement par defaut */
    signal(SIGINT, SIG_DFL);
}
