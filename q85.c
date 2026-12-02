#include<stdio.h>
int main()
{
char a[100];
int i,n=0;
scanf("%s",a);
while(a[n]!='\0')
n++;
for(i=n-1;i>=0;i--)
{
printf("%c",a[i]);
}
return 0;
}
