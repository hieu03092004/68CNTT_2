#include <stdio.h>
#include <math.h>

// a. Nhap mang
void nhapMang(int a[], int &n)
{
    do
    {
        printf("Nhap n (2 <= n <= 30): ");
        scanf("%d", &n);
    } while (n < 2 || n > 30);

    for (int i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// b. Xuat mang
void xuatMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Kiem tra mot so co phai so chinh phuong
int laSoChinhPhuong(int x)
{
    if (x < 0)
        return 0;

    int can = sqrt(x);

    return can * can == x;
}

// c. In cac so chinh phuong
void inSoChinhPhuong(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (laSoChinhPhuong(a[i]))
            printf("%d ", a[i]);
    }
    printf("\n");
}

// d. Them phan tu x vao vi tri k
void themPhanTu(int a[], int &n, int x, int k)
{
	
    for (int i = n; i >k; i--)
    {
        a[i] = a[i - 1];
    }

    a[k] = x;
    n++;
}

// e. Xoa phan tu tai vi tri p
void xoaPhanTu(int a[], int &n, int p)
{
    for (int i = p; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
	n--;
}

// f. Sap xep mang giam dan
void sapXepGiamDan(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
    	int max_pos=i;
    	int max_value=a[max_pos];
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] > a[max_pos])
            {
                max_pos=j;
                max_value=a[j];
            }
        }
        if(max_pos!=i){
        	//swap a[i] a[min_pos]
        	int temp = a[i];
            a[i] = a[max_pos];
            a[max_pos] = temp;
		}
        
    }
}

// g. Ham main
int main()
{

    int a[31];
    int n, x, k, p;

    nhapMang(a, n);

    printf("\nMang vua nhap: ");
    xuatMang(a, n);

    printf("Cac so chinh phuong: ");
    inSoChinhPhuong(a, n);

    // Them phan tu
//    printf("\nNhap gia tri x: ");
//    scanf("%d", &x);
//
//    do
//    {
//        printf("Nhap vi tri k: ");
//        scanf("%d", &k);
//    } while (k < 0 || k >= n);
//
//    themPhanTu(a, n, x, k);
//
//    printf("Mang sau khi them: ");
//    xuatMang(a, n);

    // Xoa phan tu
//    do
//    {
//        printf("\nNhap vi tri p can xoa: ");
//        scanf("%d", &p);
//    } while (p < 0 || p >= n);
//
//    xoaPhanTu(a, n, p);
//    
//    printf("Mang sau khi xoa: ");
//    xuatMang(a, n);

    // Sap xep giam dan
//    sapXepGiamDan(a, n);
//
//    printf("Mang sau khi sap xep giam dan: ");
//    xuatMang(a, n);
    return 0;
}
