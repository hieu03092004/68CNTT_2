#include<stdio.h>
int main(){
	int n,S;
	do
	{
		printf("Nhap n=");
		scanf("%d",&n);	
	}
	while(n<=0);
	S=n*(n+1)/2;
	printf("Tong cua %d so nguyen duong dau tien la:%d",n,S);
	return 0;
	
}
