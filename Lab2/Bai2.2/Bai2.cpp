#include <stdio.h>
int main() {
    float cao, nang, bmi;

    printf("Nhap chieu cao (m): ");
    scanf("%f", &cao);

    printf("Nhap can nang (kg): ");
    scanf("%f", &nang);

    if (cao <= 0 || nang <= 0) {
        printf("Du lieu khong hop le!");
        return 0;
    }

    bmi = nang / (cao * cao);

    printf("BMI = %.2f\n", bmi);

    if (bmi < 18.5)
        printf("Gay");
    else if (bmi < 25)
        printf("Binh thuong");
    else if (bmi < 30)
        printf("Tien beo phi");
    else
        printf("Beo phi");

    return 0;
}

