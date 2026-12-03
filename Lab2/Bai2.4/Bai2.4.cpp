#include <stdio.h>
int main() {
	float a, b;
	char op;
   	printf("Nhap a= ");
    scanf("%f", &a);
    printf("Nhap b= ");
    scanf("%f",&b);
	fflush(stdin);
    printf("Nhap phep toan (+, -, *, /): ");
    scanf("%c", &op);
    switch (op) {
        case '+':
            printf("Ket qua = %.2f", a + b);
            break;
        case '-':
            printf("Ket qua = %.2f", a - b);
            break;
        case '*':
            printf("Ket qua = %.2f", a * b);
            break;
        case '/':
            if (b == 0)
                printf("Khong the chia cho 0!");
            else
                printf("Ket qua = %.2f", a / b);
            break;
        default:
            printf("Phep toan khong hop le!");
    }
    return 0;
}

