#include<stdio.h>
int main()
{
int a[10][10],b[10],r,c,i,j;
scanf("%d%d",&r,&c);
for(i=0;i<r;i++)
{
b[i]=0;
for(j=0;j<c;j++)
{
scanf("%d",&a[i][j]);
b[i]=b[i]+a[i][j];
}
}
for(i=0;i<r;i++)
printf("%d ",b[i]);
return 0;
}
