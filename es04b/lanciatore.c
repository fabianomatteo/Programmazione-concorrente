#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void)
{
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        /* Processo figlio: sostituisce se stesso con ./somma */
        execl("./somma", "./somma", "15", "27", (char *)NULL);
        /* Se execl ritorna, c'e' stato un errore */
        perror("execl");
        exit(1);
    }

    /* Processo padre: attende la fine del figlio */
    wait(NULL);
    printf("Calcolo completato\n");
    return 0;
}
