#include<stdio.h>
#include<string.h>

struct SAN_PHAM
{
    char masp[10];
    char tensp[200];
    int dongia;
    int namsx;
    float trongluong;
};

typedef struct SAN_PHAM SP;

void nhap(SP *a);
void xuat(SP a);
void nhapMang(SP a[], int n);
void xuatMang(SP a[], int n);

int main()
{
    SP a[100];
    int n, i;

    printf("Nhap so luong SAN PHAM: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("\nSo luong san pham khong hop le!");
        return 1;
    }

    nhapMang(a, n);

    printf("\nDANH SACH SAN PHAM\n");
    xuatMang(a, n);

    FILE *fp = fopen("sp.out", "wb");

    if(fp != NULL)
    {
        fwrite(a, sizeof(SP), n, fp);
        fclose(fp);

        printf("\nDa ghi danh sach san pham vao file!");
    }
    else
    {
        printf("\nLoi mo file!");
        return 1;
    }
    

   
    return 0;
}

void nhap(SP *a)
{
    printf("Nhap Ma San Pham: ");
    fflush(stdin);
    scanf("%s", a->masp);

    printf("Nhap Ten San Pham: ");
    fflush(stdin);
    gets(a->tensp);

    printf("Nhap Don Gia: ");
    fflush(stdin);
    scanf("%d", &a->dongia);

    printf("Nhap Nam San Xuat: ");
    fflush(stdin);
    scanf("%d", &a->namsx);

    printf("Nhap Trong Luong: ");
    fflush(stdin);
    scanf("%f", &a->trongluong);
}

void xuat(SP a)
{
    printf("\nMa San Pham: %s", a.masp);
    printf("\nTen San Pham: %s", a.tensp);
    printf("\nDon Gia: %d", a.dongia);
    printf("\nNam San Xuat: %d", a.namsx);
    printf("\nTrong Luong: %.2f\n", a.trongluong);
}

void nhapMang(SP a[], int n)
{
    int i = 0;

    while(i < n)
    {
        printf("\nNHAP SAN PHAM THU %d\n", i + 1);
        nhap(&a[i]);
        i++;
    }
}

void xuatMang(SP a[], int n)
{
    int i = 0;

    while(i < n)
    {
        printf("\nSAN PHAM THU %d\n", i + 1);
        xuat(a[i]);
        i++;
    }
}