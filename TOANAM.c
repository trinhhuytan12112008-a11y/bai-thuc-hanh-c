#include <stdio.h>
int tontaisoAm(int a[] , int n);
int sotoanAm(int a[] , int n);
int tontaisoDuong(int a[] , int n);
int toanDuong(int a[] , int n);
int tontaisoChan(int a [] , int n);
int toanDuong(int a[] , int n);
int toanChan(int a[] , int n);
int tontaisoLe(int a[] , int n);
int toanLe(int a[] , int n);
int tontaiSNT(int a[] , int n );
int toanSNT(int a[], int n);
int toan0(int a[], int n);
int main ()
{
	int a[]= {1,3,5,7,9,-10,-14,-16,-22,-23};
	int n = 10 ;
	int kq ; 
	kq = tontaisoAm(a , 10);
	if(kq == 1 )
	{
		printf("\nMangcotontaisoAm");
	}
	else 
	{
		printf("\nMangkhongtontaisoAm");
	}
	kq = sotoanAm(a , 10);
	{
		if(kq == 1)
		{
			printf("\nMangtoansoAm");
		}
		else 
		{
			printf("\nMangkhongtoanAm");
		}
	}
	kq = tontaisoDuong(a , 10);
	{
		if(kq == 1 )
		{
			printf("\nMangtontaisoDuong");
		}
		else {
			printf ("\nMangkhongtontaisoDuong");
		}
	}
	kq = toanDuong(a , 10);
	{
		if(kq == 1)
		{
			printf("\nMangtoanDuong");
		}
		else 
		{
			printf("\nMangkhongtoanDuong");
		}
	}
	kq = tontaisoChan(a , 10);
	{
		if(kq == 1 )
		{
			printf("\nMangtontaisoChan");
		}
		else 
		{
			printf("\nMangkhongtontaisoChan");
		}
	}
	kq = toanChan( a , 10);
	{
		if(kq == 1 )
		{
			printf("\nMangtoanChan");
		}
		else
		{
			printf("\nMangkhongtoanChan");
		}
	}
	kq = tontaisoLe(a , 10);
	{
		if(kq == 1 )
		{
			printf("\nMangtontaisoLe");
		}
		else 
		{
			printf("\nMangkhongtontaiLe");
		}
	}
	kq = toanLe( a , 10);
	{
		if ( kq == 1 )
		{
			printf("\nMangtoanLe");
		}
		else 
		{
			printf("\nMangkhongtoanLe");
		}
	}
	kq = tontaiSNT(a , 10);
	{
		if (kq == 1)
		{
		printf("\nMangtontaiSNT");
		}
		else
		{
			printf("\nMangkhontontaiSNT");
		}
	}
		kq = toanSNT( a , 10 );
		{
			if (kq == 1)
			{
				printf("\nMangtoanSNT");
			}
			else
			{
				printf("\nMangkhongtoanSNT");
			}
		}
		kq = toan0(a , 10);
		{
			if (kq == 1)
			{
				printf("\nMangtoan0");
			}
			else 
			{
				printf("\nMangkhongtoan0");
			}
		}
	
	return 0;
}
int tontaisoAm(int a[] , int n)
{
	int i;
    i = 0 ;
	while(i<n)
	{
		if(a[i]<0)
		{
		 return 1;	
		}
		i++;
	
	}
	return 0;
}
int sotoanAm(int a[] , int n)
{
	int i ;
	for( i = 0 ; i < n ; i++ )
	{
		if(a[i] >= 0)
		{
			return 0;
		}
	}
	return 1;
}
int tontaisoDuong(int a[], int n)
{
	int i ;
	i= 0 ;
	while(i<n)
	{
		if(a[i]>0)
		{
			return 1;
			//ton tai so duong
		}
		i++ ;
	}
	return 0;
}
int toanDuong(int a[] , int n)
{
	int i;
	for( i = 0 ; i < n ; i++ )
	{
		if(a[i] > 0)
		{
		 return 1 ;	// toan duong
		}
	}
	return 0; // toan am
}
int tontaisoChan(int a[] , int n)
{
	int i;
	i= 0 ;
	while(i<n)
	{
		if(a[i] %  2 == 0)
		{
			return 1;
		}
		i++;
	}
	return 0;
}
int toanChan(int a[] , int n)
{
	int i;
	for(i = 0 ; i <n ; i ++)
	{
		if(a[i] % 2 != 0)
		{
			return 0;
		}
	}
	return 1;
}
int tontaisoLe(int a[] , int n)
{
	int i ;
	i = 0 ;
	while (i<n)
	{
		if(a[i] % 2 != 0)
		{
			return 1;
		}
		i++;
	}
	return 0;
}
int toanLe(int a [] , int n)
{
	int i ;
	for(i = 0 ; i<n ; i++)
	{
		if(a[i] % 2 == 0)
		{
			return 0;
		}
	}
	return 1;
}
int ktrSNT(int m)
{
	if(m< 1 )
	{
		return 0;
	}
	int i = 2 ;
	for(i ; i<m ; i++)
	{
		if(m % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
int tontaiSNT(int a[], int n)
{
	int i ;
	 i = 0;
	 int SNT;
	 SNT = 0 ;
	 while(i<n)
	 {
	 	if(ktrSNT(a[i]))
	 	{
	 		return 1;
	 	}
	 }
	return 0;
}
int toanSNT(int a [] , int n)
{
	int i;
	i=0;
	int SNT;
	SNT=0;
	for(i ; i <n ; i++)
	{
		if(ktrSNT (a[i]))
		{
			return 1;
		}
	}
	return 0;
}

int toan0(int a[] , int n)
{
	int i;
	for(i = 0; i<n ; i++)
	{
		if(a[i] == 0)
		{
			return 1;
		}
	}
	return 0;
}


