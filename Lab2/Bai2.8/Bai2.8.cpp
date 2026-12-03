#include <stdio.h>
#include <math.h>
int main() {
    int n;
    double A = 1;
    do {
        printf("Nhap n > 0: ");
        scanf("%d", &n);
    } while (n <= 0);
    
    for (int i = 2; i <= n; i++) {
        A += 1.0 / (i * i * i);
    }

    A = sqrt(A);

    printf("A = %.6f", A);

    return 0;
}

