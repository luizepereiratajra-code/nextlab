#include <stdio.h>

int main() {
    int n;
    printf("Digite um número: ");
    scanf("%d", &n);
    if (n % 2 == 0)
        printf("Par\n");
    else
        printf("Ímpar\n");
    return 0;
}
