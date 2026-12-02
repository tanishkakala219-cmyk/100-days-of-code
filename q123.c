#include<stdio.h>
int main()
{
FILE *fp;
char ch;
int characters=0,words=0,lines=0,flag=0;
fp=fopen("sample.txt","r");
if(fp==NULL)
{
printf("File not found");
return 0;
}
while((ch=fgetc(fp))!=EOF)
{
characters++;
if(ch=='\n')
lines++;
if(ch==' ' || ch=='\n')
flag=0;
else
{
if(flag==0)
words++;
flag=1;
}
}
fclose(fp);
if(characters>0)
lines++;
printf("Characters: %d\n",characters);
printf("Words: %d\n",words);
printf("Lines: %d",lines);
return 0;
}
