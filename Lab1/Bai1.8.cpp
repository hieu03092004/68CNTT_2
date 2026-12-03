#include<stdio.h>
int main(){
	double C,F;
	printf("Nhap do C=");
	scanf("%lf",&C);
	F=C*9/5+32;
	printf("%.2lf do C=%.2lf do F",C,F);
}
