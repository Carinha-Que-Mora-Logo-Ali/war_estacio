#include <stdio.h>
#include <string.h>
#include <vector>

typedef struct {
    char nome[30];
    char cor[20];
    int tropas;
} Territorio;

void cadastrarTerritorios(Territorio territorios[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("Digite o nome do territorio %d: ", i + 1);
        fgets(territorios[i].nome, 30, stdin);
        territorios[i].nome[strcspn(territorios[i].nome, " ")] = 0; 

            printf("Digite a cor do territorio %d: ", i + 1);
        fgets(territorios[i].cor, 20, stdin);
        territorios[i].cor[strcspn(territorios[i].cor, " ")] = 0;

            printf("Digite a quantidade de tropas no territorio %d: ", i + 1);
        scanf_s("%d", &territorios[i].tropas);
        getchar(); 
    }
}

void exibirTerritorios(Territorio territorios[], int tamanho) {
    printf("Territórios cadastrados :");
        for (int i = 0; i < tamanho; i++) {
            printf("Território: %s | Cor: %s | Tropas: %d", territorios[i].nome, territorios[i].cor, territorios[i].tropas);
        }
}

int main() {
    const int tamanho = 5;
    Territorio territorios[tamanho];

    cadastrarTerritorios(territorios, tamanho);
    exibirTerritorios(territorios, tamanho);

    return 0;
}