#include<stdio.h>
int main()
{
int n,i,sum=0,left=0;
scanf("%d",&n);
for(i=1;i<=n;i++)
sum=sum+i;
for(i=1;i<=n;i++)
{
left=left+i;
if(left==sum-left+i)
{
printf("%d",i);
return 0;
}
}
printf("-1");
return 0;
}
