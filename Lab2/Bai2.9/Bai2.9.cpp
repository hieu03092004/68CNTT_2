#include <stdio.h>
#include <math.h>
int main() {
    int n;
    double B = 1;

    do {
        printf("Nhap n > 0: ");
        scanf("%d", &n);
    } while (n <= 0);

    for (int i = 1; i <= n; i++) {
        B += i / sqrt(i + 1);
    }

    printf("B = %.6f", B);

    return 0;
}

