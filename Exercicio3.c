#include <stdio.h>

int main() {
  
    const int numero_secreto = 22; 
    
    int tentativa;
    int contador_tentativas = 0;
    
    printf("ADIVINHAÇÃO\n");
    printf("Tente adivinhar o número secreto (de 1 a 100).\n");
    
 
    while (1) {
        
        contador_tentativas++;
        
        printf("\nTentativa n° %d. Digite um numero: ", contador_tentativas);
        

        if (scanf("%d", &tentativa) != 1) {
            printf("\nERRO: digite um numero inteiro.\n");
     
            while (getchar() != '\n'); 
            continue; 
        }
        
        if (tentativa == numero_secreto) {
         
            printf("\nPARABÉNS! Você acertou o número secreto (%d)!\n", numero_secreto);
            printf("Você precisou de %d tentativas para acertar.\n", contador_tentativas);
            
           
            break; 
            
        } else if (tentativa < numero_secreto) {
          
            printf("Errou, O número secreto é MAIOR que %d. Tente novamente.\n", tentativa);
            
        } else { 
            printf("Errou, O número secreto é MENOR que %d. Tente novamente.\n", tentativa);
        }
        
    } 
    
    printf("FIM\n");
    
    return 0;
}