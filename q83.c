#include<stdio.h>
int main()
{
char a[100];
int i,v=0,c=0;
scanf("%s",a);
for(i=0;a[i]!='\0';i++)
{
if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
v++;
else
c++;
}
printf("Vowels=%d, Consonants=%d",v,c);
return 0;
}
