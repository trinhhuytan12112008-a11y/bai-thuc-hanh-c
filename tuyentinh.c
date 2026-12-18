#include <stdio.h>
long int giaithua(int n);
int main()
{
	int k = 5 ;
	printf("%d! = %ld" , k , giaithua(k));
	// 5! = 120
	return 0;
}
long int giaithua(int n)
{
	if(n == 1 || n == 0)
	return 1;
	else 
	return n*giaithua(n-1);

}
