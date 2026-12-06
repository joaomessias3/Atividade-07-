#include <stdio.h>

int main(void) {
    int x, y, inicio, fim, numero;
    long long soma = 0;

    printf("Digite dois numeros:\n");
    scanf("%d", &x);
    scanf("%d", &y);

    if (x < y) {
        inicio = x;
        fim = y;
    } else {
        inicio = y;
        fim = x;
    }

    for (numero = inicio + 1; numero < fim; numero++) {
        if (numero % 2 != 0) {
            soma += numero;
        }
    }

    printf("SOMA DOS IMPARES = %lld\n", soma);

    return 0;
}
