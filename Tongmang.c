#include <stdio.h>
void xuatMang (int A[] , int n);
int tongMang (int A[] , int n);
int tongDuong(int A[], int n);
int tongAm(int A[], int n);
int tongChan(int A[], int n);
int tongLe(int A[], int n);
int tongSNT(int A[], int n);
int main()
{
	int A[]={1,2,3,4,-7};
	int n = 5;
	xuatMang(A,n);
	printf("\ntongMang : %d", tongMang(A,n));
	printf("\ntongDuong: %d", tongDuong(A,n));
	printf("\ntongAm: %d", tongAm(A,n));
	printf("\ntongChan: %d", tongChan(A,n));
	printf("\ntongLe: %d", tongLe(A,n));
	printf("\ntongSNT: %d", tongSNT(A,n));
	
	return 0;
	}
	int tongMang(int A[], int n)
	{
		int tong= 0;
		int i = 0;
		while (i<n)
		{
			
		
				tong= tong + A[i];
		
			i++;
		}
		return tong;
	}
	int tongDuong(int A[], int n)
	{
		int duong = 0;
		int i = 0;
		while(i<n)	
			{
				if(A[i]>0)
			{
				duong = duong + A[i];
			}
			i++;
		}
		return duong;
	}
	int tongAm(int A[], int n)
	{
		int Am = 0;
		int i = 0;
		while(i<n)	
			{
				if(A[i]<0)
			{
				Am = Am + A[i];
			}
			i++;
		}
		return Am;
	}
	int tongChan(int A[], int n)
	{
		int Chan = 0;
		int i = 0;
		while(i<n)
		{
			if(A[i] % 2 == 0)
			{
				Chan = Chan + A[i];
			}
			i++;
		}
		return Chan;
	}
	int tongLe(int A[], int n)
	{
		int Le = 0;
		int i = 0;
		while(i<n)
		{
			if(A[i] % 2 != 0)
			{
				Le = Le + A[i];
			}
			i++;
		}
		return Le;
	}
	int ktSNT(int n)
	{ 
	if(n <= 1) return 0; 
	int i = 2;	
		for( i ; i<n ; i++)
		{
			if(n % i == 0)
			{
				return 0;
			}
		}
	return 1;
	}
	int tongSNT(int A[], int n)
	{
		int SNT = 0;
		int i = 0 ;
		while(i<n)
		{
			if(ktSNT(A[i]))
			{
				SNT = SNT + A[i];
			} 
			i++;
			
		}
		return SNT;	
	}
	void xuatMang(int A[], int n)
	{
		int i = 0;
		while(i<n)
		{
			printf("%5d",A[i]);
			i++;
			}
		}
		
