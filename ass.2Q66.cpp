#include<stdio.h>
int factorial ( int n)
{
	int i, fact = 1;
	
	for ( i = 1; i <= n; i++ )
	{
		fact = fact  * i;
	}
	return fact;
}
int ncr(int n, int r)
{
	return factorial(n) / (factorial(r) * factorial (n-r));
}
int main()
{
	int n, r,result;
	
	printf("Enter n and r : ");
	scanf("%d%d", &n, &r);
	
	result = ncr( n, r);
	
	printf("NCR = %d", result);
	
	return 0;
}

