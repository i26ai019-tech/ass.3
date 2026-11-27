#include<stdio.h>
#include<string.h>
 
 int main()
 {
 	char str[50],ch;
 	
 	printf("Enter a string: ");
 	scanf("%s",str);
 	
 	printf("Enter a character: ");
 	scanf("%s",&ch);
 	
 	if(strchr(str , ch)!= NULL)
 	{
 		printf("character is present");
	 }
	 else
	 {
	 	printf("character is not present");
	 }
	 return 0;
 }
