#include<stdio.h>
#include<string.h>

int main()
{
	char str[100];
	int i = 0;
	
	printf("Enter a string: ");
	scanf("%s", str);
	
	while (str[i] !='\0')
	{
		i++;
	}
	printf("Reverse string =");
	
	for ( i = i-1;i >= 0;i--)
	{
		printf("%c",str[i]);
	}
	return 0;
}
