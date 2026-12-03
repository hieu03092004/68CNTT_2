#include<stdio.h>
int main(){
	int nam=2026;
	if((nam%4==0 && nam%100!=0) || (nam%400==0))
		printf("Nam nhuan");
}
