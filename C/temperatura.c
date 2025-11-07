#include <stdio.h>

int main() {
    float c, f;
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &c);
    f = (c * 9/5) + 32;
    printf("%.1f°C equivalem a %.1f°F\n", c, f);
    return 0;
}
