#include<stdio.h>
#include<math.h>
int main(){
	double a,S;
	printf("Nhap vao do dai canh cua tam giac deu:");
	scanf("%lf",&a);
	S=a*a*sqrt(3)/4;
	printf("Dien tich tam giac deu canh %.2lf la:%.5lf",a,S);
}
