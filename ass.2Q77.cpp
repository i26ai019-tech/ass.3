#include<stdio.h>
#include<string.h>
 int main()
 {
 	char str1[50] = "Hello";
 	char str2[50] = "Radha";
 	char str3[50];
 	
 	
 	printf("Lenght =%d\n", strlen(str1));
 	
 	strcpy (str3,str1);
 	printf("Copy = %s\n",str3);
 	
 	strcat(str1,str2);
 	printf("Concatenate =%s\n",str1);
 	
 	printf("Compare = %d\n",strcmp(str2,str3));
 	
 	printf("Revesre = %s\n",strrev(str3));
 	
 	return 0;
 }
