#include<stdio.h>
int main(){
	double U,I,P;
	printf("Nhap U=");
	scanf("%lf",&U);
	printf("Nhap I=");
	scanf("%lf",&I);
	P=U*I;
	printf("P=%lf\n",P);
	if(P>1000)
		printf("Tai nang");
	else
		printf("Tai nhe");
}
