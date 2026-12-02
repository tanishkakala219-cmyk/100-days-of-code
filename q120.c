#include<stdio.h>
int main()
{
int n,i,x;
scanf("%d",&n);
int a[n],b[1000]={0};
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
x=a[i];
if(b[x]==1)
{
printf("%d",x);
break;
}
b[x]=1;
}
return 0;
}
