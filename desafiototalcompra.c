#include <stdio.h>

int main(){
    char produto[50]; //guarda o nome do produto 
    float preco;      // preco unitario 
    int quantidade;  // quantidade comprada
    float total;       // valor total da compra 

    printf("digite o preco unitario: ");
    scanf("%f",&preco);
     
    printf("digite a quantidade:");
    scanf("%d" , &"quantidade");

    total = preco * quantidade;

    printf("produto:%s/n", produto);
    printf("preco: %f\n",preco);
    printf("quantidade: %d")


    }