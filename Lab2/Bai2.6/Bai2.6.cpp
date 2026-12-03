#include <stdio.h>
int main() {
    int n,tmp;
    int dem = 0;
    do {
        printf("Nhap n > 0: ");
        scanf("%d", &n);
        tmp=n;
    } while (n <= 0);

    while (n != 0) {
        n /= 10;
        dem++;
    }
    printf("%d co %d chu so ", tmp,dem);

    return 0;
}

