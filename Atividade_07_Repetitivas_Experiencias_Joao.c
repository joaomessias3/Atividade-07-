#include <stdio.h>
#include <ctype.h>

int main(void) {
    int n, i;
    long long quantidade, total = 0;
    long long coelhos = 0, ratos = 0, sapos = 0;
    char tipo;

    printf("Quantos casos de teste serao digitados? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("A quantidade de casos deve ser maior que zero.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Quantidade de cobaias: ");
        scanf("%lld", &quantidade);
        printf("Tipo de cobaia (C, R ou S): ");
        scanf(" %c", &tipo);
        tipo = (char)toupper((unsigned char)tipo);

        if (quantidade < 0) {
            printf("Quantidade invalida.\n");
            return 1;
        }

        total += quantidade;

        if (tipo == 'C') {
            coelhos += quantidade;
        } else if (tipo == 'R') {
            ratos += quantidade;
        } else if (tipo == 'S') {
            sapos += quantidade;
        } else {
            printf("Tipo invalido. Use C, R ou S.\n");
            return 1;
        }
    }

    printf("\nRELATORIO FINAL:\n");
    printf("Total: %lld cobaias\n", total);
    printf("Total de coelhos: %lld\n", coelhos);
    printf("Total de ratos: %lld\n", ratos);
    printf("Total de sapos: %lld\n", sapos);

    if (total > 0) {
        printf("Percentual de coelhos: %.2f %%\n", coelhos * 100.0 / total);
        printf("Percentual de ratos: %.2f %%\n", ratos * 100.0 / total);
        printf("Percentual de sapos: %.2f %%\n", sapos * 100.0 / total);
    } else {
        printf("Percentual de coelhos: 0.00 %%\n");
        printf("Percentual de ratos: 0.00 %%\n");
        printf("Percentual de sapos: 0.00 %%\n");
    }

    return 0;
}
