#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  

int main() {
 
    srand(time(NULL)); 
    
    int saldo = 1000;    
    int palpite;       
    int numero_secreto; 
    
    printf("Objetivo: Atingir 3000 pontos.\n");
    printf("Saldo inicial: %d pontos.\n", saldo);

    while (saldo > 0 && saldo < 3000) {
    
        numero_secreto = (rand() % 10) + 1;
        
        printf("Saldo atual é: %d pontos\n", saldo);
        printf("Adivinhe o número secreto (entre 1 e 10): ");
        
  
        if (scanf("%d", &palpite) != 1) {
            printf("\nERRO:digite um número inteiro.\n");
    
            while (getchar() != '\n'); 
            continue;
        }
        
        if (palpite == numero_secreto) {
           
            saldo += 300;
            printf("ACERTOU! O número era %d. +300 pontos!\n", numero_secreto);
            
        } else {
           
            saldo -= 100;
            printf("ERROU! O número era %d. -100 pontos.\n", numero_secreto);
        }
    }
    
    
  
    if (saldo >= 3000) {
        printf("PARABÉNS! Você atingiu %.2d pontos e VENCEU O JOGO!\n", saldo);
    } else { 
        printf("Perdeu. Seu saldo zerou (%d pontos).\n", saldo);
    }
    
    
    return 0;
}