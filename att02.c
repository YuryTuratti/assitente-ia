#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <windows.h>

//leia uma matriz 5x5. leia tambem um valor X.O programa devera fazer busca desse valor na matriz e, ao final, escrever a localizaçao (linha e coluna ) ou uma mensagem de "nao encontrado".

void addlinha(){
    printf("\n---------------------------\n");
}


int main(){

    int matriz[5][5];
    int X = 0, i, j;
    bool encontrado = false;

    addlinha();
    for(i = 0; i < 5 ; i++){
        for(j = 0 ; j < 5; j++){
            printf("digite o valor da matriz[%d][%d] : \n", i,j);
            scanf("%d", &matriz[i][j]);
        }
    }
    addlinha();

    printf("digite um numero para ser procurado  \n");
    scanf("%d", &X);
    addlinha();
   
    printf("processando...\n");
    Sleep(1000);


    for( i = 0; i < 5 ; i++){
        for( j = 0 ; j < 5 ; j++){
            if(X == matriz[i][j]){
                printf("numero encontrado na linha [%d] |  coluna [%d] .", i,j);
                encontrado = true;
                break;
            }
        }
        if(encontrado )
            break;
    }
   

    if(!encontrado )
        printf("nao encontrado");

    return 0 ;
}