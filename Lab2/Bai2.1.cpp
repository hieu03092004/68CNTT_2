#include <stdio.h>

int main() {
    float a, b, c, max;

    printf("Nhap a= ");
    scanf("%f", &a);
	printf("Nhap b= ");
	scanf("%f",&b);
	printf("Nhap c=");
	scanf("%f",&c);
	
    max = a;

    if (b > max)
        max = b;

    if (c > max)
        max = c;

    printf("So lon nhat la: %.2f", max);

    return 0;
}

