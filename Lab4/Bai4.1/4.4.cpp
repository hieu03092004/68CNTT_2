#include <stdio.h>

// a. Nhap ma tran vuong
void nhapMaTran(int a[][10], int &n)
{
    do
    {
        printf("Nhap n (2 <= n <= 10): ");
        scanf("%d", &n);
    } while (n < 2 || n > 10);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

// b. Xuat ma tran
void xuatMaTran(int a[][10], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }
}

// c. Tinh trung binh cong duong cheo chinh
float trungBinhCheoChinh(int a[][10], int n)
{
    float tong = 0;

    for (int i = 0; i < n; i++)
    {
        tong += a[i][i];
    }

    return tong / n;
}

// d. Kiem tra ma tran don vi
int kiemTraMaTranDonVi(int a[][10], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                if (a[i][j] != 1)
                    return 0;
            }
            else
            {
                if (a[i][j] != 0)
                    return 0;
            }
        }
    }

    return 1;
}

// e. Ham main
int main()
{
    int a[10][10];
    int n;

    nhapMaTran(a, n);

    printf("\nMa tran vua nhap:\n");
    xuatMaTran(a, n);

    printf("Trung binh cong duong cheo chinh: %.2f\n",
           trungBinhCheoChinh(a, n));

    if (kiemTraMaTranDonVi(a, n))
        printf("Day la ma tran don vi\n");
    else
        printf("Day khong phai la ma tran don vi\n");

    return 0;
}
