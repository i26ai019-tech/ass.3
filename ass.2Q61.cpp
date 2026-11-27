#include<stdio.h>
void check(int n)
{
	int original ,rev =0, rem;
	
	original = n;
	
	while (n > 0)
	{
		rem = n % 10;
		rev =rev * 10 + rem;
		n = n /10;
	}
	if ( original == rev)
	{
		printf( "Palindrome number");	
	}
	else
	{
		printf("Not a palindrome number");
	}
}
int main()
{
	int num;
	
	printf("Enter a number :");
	scanf("%d",&num);
	
	check (num);
	return 0;
}

