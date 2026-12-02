#include<stdio.h>
int main()
{
int n,i,p,x;
scanf("%d",&n);
int a[n+1];
for(i=0;i<n;i++)
scanf("%d",&a[i]);
scanf("%d%d",&p,&x);
for(i=n;i>=p;i--)
{
a[i]=a[i-1];
}
a[p-1]=x;
for(i=0;i<n+1;i++)
printf("%d ",a[i]);
return 0;
}
