#include <stdio.h>
int nhapN() {
    int n;

    do {
        printf("Nhap n chan (2 <= n <= 100): ");
       	scanf("%d",&n);
    } while (n < 2 || n > 100 || n % 2 != 0);

    return n;
}
double tinhTichChan(int n) {
    double tich = 1;

    for (int i = 2; i <= n; i += 2) {
        tich *= i;
    }

    return tich;
}
int tinhTongLe(int n) {
    int tong = 0;
    for (int i = 1; i < n; i += 2) {
        tong += i;
    }
    return tong;
}
double tinhE(int n) {
    double E = 0;
    for (int i = 2; i <= n; i += 2) {
        E += tinhTichChan(i) / tinhTongLe(i);
    }
    return E;
}
int main() {
    int n = nhapN();
    printf("E = %.4f\n", tinhE(n));
    return 0;
}
