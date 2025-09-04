#include <stdio.h>
/**
* Problema exemplo: Funções X Procedimentos
* Criar uma calculadora simples que permita as 4 operações básicas
* entre dois números inteiros dados pelo usuário.
* Esta calculadora deve permitir| que o usuário realize várias
* operações matemáticas sem reinįciar o programa, isto é, a
* calculadora só encerra quando ( usuário desejar.
* calculadora deve possuir um penu em que o usuário seleciona
* a operação desejada ou "fecha" a calculadora.
*/


void menuEscolha() {
   printf("\n operaçoes disponiveis:\n");
    printf("\n0 - sair");
    printf("\n1 - somar");
    printf("\n2 - subtrair");
    printf("\n3 - multiplicar");
    printf("\n4 - dividir");
    printf("\nDigite sua escolha : >> ");
}

// Funções 
int somar( int n1, int n2 ){
   return n1 + n2;    
}

int subtrair( int n1, int n2 ){
   return n1 - n2;    
}

int multiplicar( int n1, int n2 ){
   return n1 * n2;    
}

float dividir( int n1, int n2 ){
    float res = 999.999;
    if (n2 != 0)
        res = (float)n1 / n2; 
    else
        printf("divisão po zero");
   return res;   
}

int main()
{
     printf("calculadora Simples\n");

    // variaveis de entrada
    int num1 = 0, num2 = 0;
    int opcao = 0;

    //variaveis de saida
    int resInt = 9999;
    float resReal = 999.999;
    
    //processamento 
    menuEscolha();
    scanf("%d", &opcao);

    while ( opcao != 0 ){
       
        if (opcao > 0 && opcao <= 4 )
          printf("\n 1 o numero >> ");
          scanf("%d", &num1);
          printf(" 2 o numero >> ");
          scanf("%d", &num2);


        switch ( opcao){
            case 1 : resInt = somar(num1, num2);
                printf("resultado = %d", resInt);
               break;
            case 2 : resInt = subtrair(num1, num2);
                 printf("resultado = %d", resInt);
               break;
             case 3 : resInt = multiplicar(num1, num2);
                  printf("resultado = %d", resInt);
               break;
            case 4 : resReal = dividir(num1, num2);
                  printf("resultado = %.3f", resReal);
               break;
            default : printf(" opcao invalida! ");
             
        }

         menuEscolha();
    scanf("%d", &opcao);
    }
    
    
    
    
    return 0;
}









