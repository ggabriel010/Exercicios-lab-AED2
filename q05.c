#include <stdio.h>
int v[10];
int i;
int inv;


int main(int argc, char *argv[]){
    printf("Digite 10 valores inteiros para inverter a ordem: \n");
    for(i=0; i<10; i++){
        scanf("%d", &v[i]);


    }
    printf("A ordem inversa dos valores digitados e: \n");
    for(i=9; i>=0; i--){
        printf("%d\n", v[i]);

    }





    return 0;

}