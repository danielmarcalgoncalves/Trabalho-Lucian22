#include <stdio.h>

int main() {

    int contador = 0;

    while (contador <= 500) {
        
        printf("Número: %d\n", contador);
        
        contador += 5;
    }
    
    return 0;
}