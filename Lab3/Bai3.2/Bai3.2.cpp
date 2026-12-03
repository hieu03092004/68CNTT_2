#include<stdio.h>
#include<math.h>
bool SNT(int n){
	if(n==1)
		return false;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0)
			return false;
	}
	return true;
}
int nhapN(){
	int n;
	do{
		printf("Nhap n=");
		scanf("%d",&n);
	}
	while(n<=0 || n>=1000);
	return n;
}
int tong(int n){
	int sum=0;
	for(int i=1;i<n;i++){
		if(SNT(i))
			sum+=i;
	}
	return sum;
}
int main(){
	int n=nhapN();
	printf("Tong cac cua cac so nguyen to <%d la:%d",n,tong(n));
}
