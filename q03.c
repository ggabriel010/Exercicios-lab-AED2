#include <stdio.h>

int main(int argc, char *argv[]){
    int n[10];
    int i;
    int soma = 0;
    float media;

    for(i=0; i<10; i++){

        printf("digite seus 10 valores para o calculo da media: ");
        scanf("%d", &n[i]);
        soma = soma + n[i];
        media = soma / 10;
        
    }
    printf("a media dos valores digitados e: %.2f\n", media);

    return 0;   

}