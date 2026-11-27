#include<stdio.h>
#include<string.h>

int main()
{
	char str[100],old,neW;
	int i;
	
	printf("Enter a string: ");
	scanf("%s",str);
	
	printf("Enter character to replace: ");
	scanf(" %c",&old);
	
	printf("Enter new character: ");
	scanf(" %c",&neW);
	
	for(i=0;str[i]!='\0';i++)
	{
		if(str[i]==old)
		{
			str[i]=neW;
		}
	}
	printf("New string = %s",str);
	
	return 0;
}
