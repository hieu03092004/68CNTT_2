#include <stdio.h>
void hoanDoi(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int timUCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    return a;
}
int main() {
    int x, y;
    printf("Nhap x=");
    scanf("%d",&x);
    printf("Nhap y=");
    scanf("%d",&y);
	printf("UCLN(%d,%d)= %d\n",x,y,timUCLN(x, y));
    hoanDoi(x,y);
    printf("Sau khi hoan doi:\n");
    printf("x = %d, y = %d", x, y);

    return 0;
}
