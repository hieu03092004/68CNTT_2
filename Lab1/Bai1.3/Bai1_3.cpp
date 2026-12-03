#include<stdio.h>
int main(){
	const double piValue=3.14159;
	double r;
	double Area;
	printf("Nhap ban kinh:");
	scanf("%lf",&r);
	Area=piValue *r*r;
	printf("Dien tich hinh tron la:%.5lf",Area);
}
