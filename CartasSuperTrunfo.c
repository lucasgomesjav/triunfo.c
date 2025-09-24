#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
 
  // Área para definição das variáveis para armazenar as propriedades das cidades
  
    int Numero, numero, populacao;
    char estado[5];
    char codigo[10];
    char cidade[50];
    float area;
    float PIB;
    
  
    // Área para entrada de dados
 
  printf("Digite um numero entre 1 e 7: \n");
  scanf("%d", &Numero);

  printf("Digite uma letra referente ao numero escolhido: \n");
  scanf("%s", &estado);
  
  printf("Digite um codigo a letra e numero escolhidos Ex A01: \n");
  scanf("%s", &codigo);

  printf("Digite uma cidade: \n");
  scanf("%s", &cidade);

  printf("Digite a populacao: \n");
  scanf("%d", &populacao);

  printf("Digite a area: \n");
  scanf("%f", &area);

  printf("Digite o PIB: \n");
  scanf("%g", &PIB);

  printf("Digite o numero de pontos turisticos: \n");
  scanf("%d", &numero);

  printf("Numero: %d - Número de Pontos Turísticos: %d - População: %d", Numero, populacao, numero);
  printf("Código: %s - Nome da Cidade: %s ", codigo, cidade);
  printf("Estado: %s - PIB: %g", estado, PIB);
 
  // Área para exibição dos dados da cidade

return 0;
} 
