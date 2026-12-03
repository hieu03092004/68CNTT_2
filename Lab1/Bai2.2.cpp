#include<stdio.h>
int main(){
	int x=5;
	int y=x++;
	//gan truoc cong sau y=5,x=6;
	int z=++x;
	//cong truoc gan sau z=7
	printf("x=%d,y=%d,z=%d",x,y,z);
	//x=7,y=5,z=7
}
