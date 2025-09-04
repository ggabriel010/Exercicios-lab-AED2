#include <stdio.h>

int main(int argc, char *argv[]){
    int n[10];
    int i;
    int maior = 0;

    printf("escreva os 10 valores para descobrir o maior: \n");
    for (i=0; i<10; i++){
        scanf("%d", &n[i]);

        if(n[i] > maior){
            maior = n[i];
        }
        
    }
    printf("o maior valor digitado e: %d\n", maior);


    return 0;
}