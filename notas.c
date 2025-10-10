

int main(){
    int notas[5];//declara uma array de 5 posicao para armanezar as notas 
    int i ;      // variavel de controle para o loop(repeticao)
    
    //entrada do usuario 
    printf("digite 5 notas:/n");
    
    for (i=0; i < 5; i++){
        scanf("%d",&notas[i]); // le uma nota e armazena na posicao i do array)
    }

    //exibicao
    printf("/n notas digitadas:/n");

    for(i=0; i=5; i++){
    printf("&d", notas[i]); // imprime a nota da posicao
    }

    return 0;
}