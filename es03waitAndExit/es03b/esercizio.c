#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main(int argc, char **argv){
	int num1=7, num2=5, operazione=1;
	int pid=fork();
	if(pid==0 && operazione==1)
		exit(num1+num2);
	else if(pid==0 && operazione==2)
		exit(num1*num2);
	else if(pid>0){
		int wait_status, wait_retvalue;
		wait_retvalue=wait(&wait_status);
		printf("Il processo figlio terminato con codice%d\n",WEXITSTATUS(wait_status));
	}
	else if (pid<0)
		printf("Errore nella creazione del figlio\n");
}
