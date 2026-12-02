#include<stdio.h>
int main()
{
FILE *fp;
char name[50],ch;
scanf("%s",name);
fp=fopen(name,"r");
if(fp==NULL)
{
printf("Error: File does not exist!");
}
else
{
printf("File opened successfully.\n");
while((ch=fgetc(fp))!=EOF)
{
printf("%c",ch);
}
fclose(fp);
}
return 0;
}
