#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
//	printf("argc=%d\n",argc);
    int n = argc - 1;
    if (n <= 2 || n >= 10) {
        printf("Loi: Phai nhap tu 3 den 9 so thuc!\n");
        return 1;
    }
//	for(int i=0;i<argc;i++){
//		printf("argv[%d]=%s\n",i,argv[i]);
//	}
    double max = atof(argv[1]);

    for (int i = 2; i < argc; i++) {
        double x = atof(argv[i]);

        if (x > max) {
            max = x;
        }
    }

	printf("So lon nhat = %.2f\n", max);

    return 0;
}
