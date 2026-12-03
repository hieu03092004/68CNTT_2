#include <stdio.h>
int nhapN() {
    int n;
    do {
        printf("Nhap n (3 < n <= 50): ");
        scanf("%d",&n);
    } while (n <= 3 || n > 50);

    return n;
}
void nhapMang(float a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%f", &a[i]);
    }
}
void xuatMang(float a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f ", a[i]);
    }
    printf("\n");
}
void xuatDaoNguoc(float a[], int n) {
    for (int i = n - 1; i >= 0; i--) {
        printf("%.2f ", a[i]);
    }
}
int main() {
    int n = nhapN();
	float a[n];
    nhapMang(a, n);
    printf("Mang vua nhap: ");
    xuatMang(a, n);
    printf("Mang dao nguoc: ");
    xuatDaoNguoc(a, n);
    return 0;
}
