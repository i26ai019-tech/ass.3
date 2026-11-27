#include<stdio.h>
void exchange( int x,int y)
{
	int temp;
	
	temp = x;
	x =y;
	y = temp;
	
	printf("After interchange:\n");
	printf("X =%d\n",x);
	printf("Y =&d\n",y);
}
int main()
{
	int x,y;
	
	printf("Enter two number :");
	scanf("%d%d",&x ,&y);
	
	exchange (x, y);
	
	return 0;
}
