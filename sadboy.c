#include <stdio.h>
struct SINH_VIEN
{
	char mssv[19] , hoten[30] , noisinh[50] ;
	int namsinh , gioitinh;
	float diemso;
	
};
typedef struct SINH_VIEN SV;
int main()
{
	SV a;
	a.namsinh = 1999;
	a.gioitinh = 1; // 1.nam , 2.nu
	a.diemso = 6.7;
	strcpy (a.mssv , "1199526022");
	strcpy (a.hoten , "Lam_Minh");
	strcpy (a.noisinh , "Tra_Vinh");
	printf("%s\t %s\t %d\t %s\t %.1f", a.mssv , a.hoten , a.namsinh , a.noisinh , a.diemso);
	if(a.gioitinh == 1)
	{
		printf("\t Nam");
	}
	else
	{
		printf("\t Nu");
	}
}
