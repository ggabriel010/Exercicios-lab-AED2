#include <stdio.h>

int v[10];
int i;
int menor = 9999;

int main(int argc, char *argv[]){

    printf("digite os 10 valores para descobrir o menor valor: \n");

    for(i = 0; i<10 ; i++){
        scanf("%d", &v[i]);

        if(v[i] < menor){
        menor = v[i];
        }
    

        
    }
    printf("o menor valor digitado e: %d\n", menor);

    return 0;
}
