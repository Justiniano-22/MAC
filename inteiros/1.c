#include <stdio.h>

int main(){
  int n = 0;
  int tamanho =  0;
  int resposta;
  printf("Digite a quantidade de elementos que alista ira ter: ");
  scanf("%d", &n);
  int lista[n];
  for (int i = 0; i < n; i++) {
    printf("Digite um número inteiro: ");
    scanf("%d", &resposta);
    lista[tamanho++] =  resposta;
  }
  for (int i = 0; i < tamanho; i++) {
    printf("%d\n", lista[i] * lista[i]);
  }
}
