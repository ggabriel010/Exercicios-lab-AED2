#include <stdio.h>

int v[10];
int i;
int pares = 0;

int main(int argc, char *argv[]){

    printf("Digite 10 valores inteiros para contar os pares: \n");
    for (i=0; i<10; i++){
        scanf("%d", &v[i]);

        if(v[i] % 2 == 0){
            pares = pares + 1;

        }
    }

printf("A quantidade de numeros pares digitados e: %d\n", pares);

    return 0;
}