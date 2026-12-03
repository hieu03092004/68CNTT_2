#include <stdio.h>

// a. Nhap ma tran
void nhapMaTran(float a[][10], int &m, int &n)
{
    do
    {
        printf("Nhap so hang m: ");
        scanf("%d", &m);

        printf("Nhap so cot n: ");
        scanf("%d", &n);
    } while (m <= 1 || m > 10 || n <= 1 || n > 10);

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%f", &a[i][j]);
        }
    }
}

// b. Xuat ma tran
void xuatMaTran(float a[][10], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%8.2f", a[i][j]);
        }

        printf("\n");
    }
}

// c. Dem phan tu lon hon x
int demLonHonX(float a[][10], int m, int n, float x)
{
    int dem = 0;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] > x)
                dem++;
        }
    }

    return dem;
}

// d. Tim phan tu lon nhat trong ma tran
float timMax(float a[][10], int m, int n)
{
    float max = a[0][0];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] > max)
                max = a[i][j];
        }
    }

    return max;
}

// e. Tim phan tu lon nhat trong cot p
float timMaxCot(float a[][10], int m, int p)
{
    float max = a[0][p];

    for (int i = 1; i < m; i++)
    {
        if (a[i][p] > max)
            max = a[i][p];
    }

    return max;
}

// f. Ham main
int main()
{
    float a[10][10];
    int m, n, p;
    float x;

    nhapMaTran(a, m, n);

    printf("\nMa tran vua nhap:\n");
    xuatMaTran(a, m, n);

    printf("\nNhap x: ");
    scanf("%f", &x);

    printf("So phan tu lon hon x: %d\n",
           demLonHonX(a, m, n, x));

    printf("Phan tu lon nhat trong ma tran: %.2f\n",
           timMax(a, m, n));

    do
    {
        printf("Nhap cot p (0 <= p < %d): ", n);
        scanf("%d", &p);
    } while (p < 0 || p >= n);

    printf("Phan tu lon nhat trong cot %d: %.2f\n",
           p, timMaxCot(a, m, p));

    return 0;
}
