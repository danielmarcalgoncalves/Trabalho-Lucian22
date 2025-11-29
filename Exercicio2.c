#include <stdio.h>

int main() {
    int opcao;           
    int num_itens = 0;   
    float total = 0.0;   
    
    while (num_itens < 5) {
       
        printf("\nMENU DE COMPRAS (Item %d de 5)\n", num_itens + 1);
        printf("Opção Item  Preço\n");
        printf("--------------------------------\n");
        printf("  1   Camisa:  R$ 40.00\n");
        printf("  2   Calça:   R$ 80.00\n");
        printf("  3   Cinto:   R$ 25.00\n");
        printf("  4   Sapatos: R$ 120.00\n");
        printf("  5   Chapéu:  R$ 35.00\n");
        printf("  0   Finalizar \n");
        printf("--------------------------------\n");
        printf("Escolha uma opção (0 a 5): ");
        
        
        if (scanf("%d", &opcao) != 1) {
            printf("\nERRO: Reinicie e tente novamente.\n");
            return 1; 
        }
        
        if (opcao == 0) {
            printf("\nFinalizar.\n");
            break; 
        } 
        
        else if (opcao >= 1 && opcao <= 5) {
            
            float preco_item = 0.0;
            char* nome_item = "";
            
           
            switch (opcao) {
                case 1:
                    preco_item = 40.00;
                    nome_item = "Camisa";
                    break;
                case 2:
                    preco_item = 80.00;
                    nome_item = "Calça";
                    break;
                case 3:
                    preco_item = 25.00;
                    nome_item = "Cinto";
                    break;
                case 4:
                    preco_item = 120.00;
                    nome_item = "Sapatos";
                    break;
                case 5:
                    preco_item = 35.00;
                    nome_item = "Chapéu";
                    break;
            }
            
            
            total += preco_item;
            num_itens++;
            
            printf("✅ Item selecionado: %s. Custo: R$ %.2f\n", nome_item, preco_item);
            
            if (num_itens == 5) {
                 printf("\n🛒 Você atingiu o limite de 5 itens. operação finalizada.\n");
                 break;
            }
        } 
        
        else {
            printf("\n Opção inválida. escolha um número de 0 a 5.\n");
        }
    }
    
    printf(" RESUMO DA COMPRA\n");
    printf("Total de itens comprados: %d\n", num_itens);
    printf("CUSTO TOTAL: R$ %.2f\n", total);
    printf("\n");
    
    return 0;
}