#include <stdio.h>
int main() {
    int n;
    long long a = 0, b = 1, c;

    do {
        printf("Nhap n (2 < n < 50): ");
        scanf("%d", &n);
    } while (n <= 2 || n >= 50);

    for (int i = 2; i <= n-1; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    printf("F(%d) = %lld", n, c);
    return 0;
}

