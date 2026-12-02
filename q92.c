#include<stdio.h>
int main()
{
char a[100];
int i,j;
scanf("%s",a);
for(i=0;a[i]!='\0';i++)
{
for(j=i+1;a[j]!='\0';j++)
{
if(a[i]==a[j])
{
printf("%c",a[i]);
return 0;
}
}
}
return 0;
}

