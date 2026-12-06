#include <stdio.h>

int main(void) {
    int n, i;

    printf("Deseja a tabuada para qual valor? ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Valor invalido. Digite um numero entre 1 e 10.\n");
        return 1;
    }

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
