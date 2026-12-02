#include<stdio.h>
int main()
{
char a[100];
int i,j=0;
scanf("%s",a);
for(i=0;a[i]!='\0';i++)
{
if(a[i]!='a'&&a[i]!='e'&&a[i]!='i'&&a[i]!='o'&&a[i]!='u')
{
a[j]=a[i];
j++;
}
}
a[j]='\0';
printf("%s",a);
return 0;
}
