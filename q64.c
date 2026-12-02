#include<stdio.h>
int main()
{
int n,i,d,max=0,num=0;
int a[10]={0};
scanf("%d",&n);
while(n>0)
{
d=n%10;
a[d]++;
n=n/10;
}
for(i=0;i<10;i++)
{
if(a[i]>max)
{
max=a[i];
num=i;
}
}
printf("%d",num);
return 0;
}
