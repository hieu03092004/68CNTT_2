#include <stdio.h>

// a. Nhap mang
void nhapMang(float a[], int &n)
{
    do
    {
        printf("Nhap n (3 < n <= 100): ");
        scanf("%d", &n);
    } while (n <= 3 || n > 100);

    for (int i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%f", &a[i]);
    }
}

// b. Xuat mang
void xuatMang(float a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%.2f ", a[i]);
    }
    printf("\n");
}

// c. Tinh trung binh cong cac phan tu duong
void trungBinhCongDuong(float a[], int n)
{
    float tong = 0;
    int dem = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            tong += a[i];
            dem++;
        }
    }

    if (dem == 0)
        printf("Mang khong co phan tu duong\n");
    else
        printf("Trung binh cong cac phan tu duong trong mang: %.2f\n", tong / dem);
}

// d. Kiem tra mang giam dan
int kiemTraGiamDan(float a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] < a[i + 1])
            return 0;
    }

    return 1;
}

// e. Tim phan tu nho nhat
float timMin(float a[], int n)
{
    float min = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];
    }

    return min;
}

// f. Dem phan tu duong tai vi tri le
int demDuongViTriLe(float a[], int n)
{
    int dem = 0;

    for (int i = 0; i < n-1; i += 2)
    {
        if (a[i] > 0)
            dem++;
    }

    return dem;
}

// g. Ham main
int main()
{
    float a[100];
    int n;

    nhapMang(a, n);

    printf("\nMang vua nhap: ");
    xuatMang(a, n);

    trungBinhCongDuong(a, n);

    if (kiemTraGiamDan(a, n))
        printf("Mang co thu tu giam dan\n");
    else
        printf("Mang khong co thu tu giam dan\n");

    printf("Phan tu nho nhat: %.2f\n", timMin(a, n));

    printf("So phan tu duong tai vi tri le: %d\n",
           demDuongViTriLe(a, n));

    return 0;
}
