#include<stdio.h>
int main()
{
char a[100];
int i,s=0,d=0,sp=0;
scanf("%[^\n]",a);
for(i=0;a[i]!='\0';i++)
{
if(a[i]==' ')
s++;
else if(a[i]>='0'&&a[i]<='9')
d++;
else if(!((a[i]>='a'&&a[i]<='z')||(a[i]>='A'&&a[i]<='Z')))
sp++;
}
printf("Spaces=%d, Digits=%d, Special=%d",s,d,sp);
return 0;
}
