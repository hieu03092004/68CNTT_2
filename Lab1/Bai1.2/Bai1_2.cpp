#include<stdio.h>
int main(){
	int tongGiay,gio,phut,giay;
	printf("Nhap tong giay:");
	scanf("%d",&tongGiay);
	gio=tongGiay/3600;
	phut=(tongGiay%3600)/60;
	giay=tongGiay%60;
	printf("%d gio %d phut %d giay",gio,phut,giay);
}
