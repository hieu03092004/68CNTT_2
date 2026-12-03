#include<stdio.h>
#include<math.h>
int main(){
	int P;
	double r;
	int n;
	double A;
	printf("Nhap so tien goc:");
	scanf("%d",&P);
	printf("Nhap vao lai suat nam:");
	scanf("%lf",&r);
	printf("Nhap vao so nam:");
	scanf("%d",&n);
	A=P*pow(1+r/100,n);
	printf("So tien nhan duoc voi so tien goc %d trieu dong lai suat %2.lf%% sau %d nam la:%.5lf (trieu dong)",P,r,n,A);
	return 0;
}
