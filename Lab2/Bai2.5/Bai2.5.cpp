#include <stdio.h>

int main() {
    int n;
    long long T = 1;

    do {
        printf("Nhap n le (1 < n < 100): ");
        scanf("%d", &n);
    } while (n <= 1 || n >= 100 || n % 2 == 0);

    for (int i = 1; i <= n; i += 2)
        T *= i;

    printf("T = %lld", T);

    return 0;
}

