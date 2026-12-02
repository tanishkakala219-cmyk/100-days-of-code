#include<stdio.h>
#include<string.h>
int main()
{
char s[100],t[100];
int i,a[26]={0},b[26]={0},flag=1;

scanf("%s",s);
scanf("%s",t);

for(i=0;s[i]!='\0';i++)
a[s[i]-'a']++;

for(i=0;t[i]!='\0';i++)
b[t[i]-'a']++;

for(i=0;i<26;i++)
{
if(a[i]!=b[i])
{
flag=0;
break;
}
}

if(flag==1)
printf("Anagram");
else
printf("Not Anagram");

return 0;
}
