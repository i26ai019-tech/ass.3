#include<stdio.h>
#include<string.h>

int main()
{
	char str[100];
	int i, lower=0,upper=0,digit=0,special=0;
	
	printf("Enter a string: ");
	gets(str);
	
	for(i=0; str[i]!='\0'; i++)
	{
		
		if(str[i]>='a' && str[i]<='z')
		lower++;
		
		else if(str[i]>='A' && str[i]<='Z')
		upper++;
		
		else if(str[i]>='0' && str[i]<='9')
		digit++;
		
		else special++;
	}
	printf("Lowercase =%d\n",lower);
	printf("uppercase =%d\n",upper);
	printf("Digits =%d\n",digit);
	printf("Special Symbols = %d",special);
	
	return 0;
}
