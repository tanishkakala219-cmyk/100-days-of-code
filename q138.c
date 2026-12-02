#include<stdio.h>
enum color
{
RED,YELLOW,GREEN
};
int main()
{
char *name[]={"RED","YELLOW","GREEN"};
int i;
for(i=0;i<3;i++)
{
printf("%s=%d\n",name[i],i);
}
return 0;
}
