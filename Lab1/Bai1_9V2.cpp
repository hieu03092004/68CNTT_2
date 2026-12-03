#include<stdio.h>
int main(){
	int N,soNut=0;
	printf("Nhap so xe gom 5 chu so:");
	scanf("%d",&N);
	while(N!=0){
		soNut=soNut+N%10;
		N=N/10;	
	}
	soNut=soNut%10;
	printf("So nut la:%d",soNut);
}
