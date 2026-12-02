#include<stdio.h>
int main()
{
char a[100];
int i,n=0,flag=1;
scanf("%s",a);
while(a[n]!='\0')
n++;
for(i=0;i<n/2;i++)
{
if(a[i]!=a[n-1-i])
flag=0;
}
if(flag==1)
printf("Palindrome");
else
printf("Not palindrome");
return 0;
}
