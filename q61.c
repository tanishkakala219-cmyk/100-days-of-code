#include<stdio.h>
int main()
{
int n,i,x,found=0;
scanf("%d",&n);
int a[n];
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
scanf("%d",&x);
for(i=0;i<n;i++)
{
if(a[i]==x)
{
printf("Found at index %d",i);
found=1;
break;
}
}
if(found==0)
printf("-1");
return 0;
}
