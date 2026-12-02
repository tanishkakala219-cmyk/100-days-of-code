#include<stdio.h>
int main()
{
char a[100],ch;
int i,count=0;
scanf("%s",a);
scanf(" %c",&ch);
for(i=0;a[i]!='\0';i++)
{
if(a[i]==ch)
count++;
}
printf("%d",count);
return 0;
}
