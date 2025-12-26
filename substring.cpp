//Program to find the substring pf string
#include<stdio.h>
#include<string.h>
int main()
{
   char str[100],substr[10];
   int i,j,flag;
   printf("Enter string:");
   scanf("%s",str);
   printf("Enter a substring:");
   scanf("%s",substr);
   int count1 = strlen(str);
   int count2 = strlen(substr);
   for(i=0;i<=count1-count2;i++)
   {
   flag=1;
   	for(j=i;j<count2;j++)
   	{
   		if(str[i+j]!=substr[j])
{
   			flag=0;
   			break;
		   }
	   }
	   if(flag==1)
	   break;
   }
   if(flag==1)
   printf("Substring is found.");
   else
   printf("Substring is not found.");
   return 0;
}
