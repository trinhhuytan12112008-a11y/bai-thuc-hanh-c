#include <stdio.h>
#include <string.h>
void nhapDangKy(int dangKy[], int soCa)
{
    for (int i = 0; i < soCa; i++) 
        scanf("%d", &dangKy[i]);
}

void thongKe(int dangKy[], int soCa, int soGhe,
             int soCaThieu, int tongThieu)
{
    soCaThieu = 0;
    tongThieu = 0;
    for (int i = 0; i < soCa; i++) 
{
        if (dangKy[i] > soGhe) 
{
            soCaThieu += 1;
            tongThieu += dangKy[i] - soGhe;
            
}
}

{
	int timCaUutien(int a[], int n, int ghe) {
    int i;
    int caUutien = 0;
    int tongThieu = 0;
    int thieu;

    for (i = 0; i < n; i++) {
        thieu = a[i] - ghe;
        if (thieu > tongThieu)
		 {
            tongThieu = thieu;
            caUuTien = i + 1;
         }
    } else 
    {
    	printf("khongcocauutien");
    }

    return caUutien;
}
}

