#include<stdio.h>
int main()
{
char a[100];
int i,start=0;
for(i=0;;i++)
{
if(a[i]==' '||a[i]=='\0')
{
for(int j=i-1;j>=start;j--)
printf("%c",a[j]);
if(a[i]==' ')
printf(" ");
else
break;
start=i+1;
}
}
return 0;
}
