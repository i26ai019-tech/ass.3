#include<stdio.h>
void checkevenodd(int n)
{
	if(n%2==0)
	  printf("%d is even ",n);
	  else
	  printf("%d is odd",n);
}
int main()
{

int num;

printf("Enter a number:");
scanf("%d",&num);

checkevenodd(num);

return 0;

}

