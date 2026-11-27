#include <stdio.h>
void xuatMang (int A[] , int n);
int main()
{
	int A[]={1,2,3,4,5};
	int n = 5;
	xuatMang(A,n);
	return 0;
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
