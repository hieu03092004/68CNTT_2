#include <stdio.h>
#include <math.h>
float tinhChuVi(float a, float b, float c) {
    return a + b + c;
}
int kiemTra(float a, float b, float c) {
    if (a <= 0 || b <= 0 || c <= 0)
        return 0;

    if (a + b <= c || a + c <= b || b + c <= a)
        return 0;
	// a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a
    return 1;
}

float tinhDienTich(float a, float b, float c) {
    float p = tinhChuVi(a, b, c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main() {
    float a, b, c;
    printf("Nhap canh a=");
    scanf("%f",&a);
    printf("Nhap canh b=");
    scanf("%f",&b);
    printf("Nhap canh c=");
    scanf("%f",&c);

    if (kiemTra(a, b, c)) {
        printf("Chu vi = %.2f\n", tinhChuVi(a, b, c));
        printf("Dien tich = %.2f\n", tinhDienTich(a, b, c));
    } else {
        printf("Ba canh khong tao thanh tam giac!\n");
    }

    return 0;
}
