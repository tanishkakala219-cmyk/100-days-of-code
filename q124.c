#include<stdio.h>
int main()
{
FILE *fp1,*fp2;
char source[50],dest[50],ch;
scanf("%s",source);
scanf("%s",dest)
fp1=fopen(source,"r");
fp2=fopen(dest,"w");
if(fp1==NULL || fp2==NULL)
{
printf("File error");
return 0;
}
while((ch=fgetc(fp1))!=EOF)
{
fputc(ch,fp2);
}
fclose(fp1);
fclose(fp2);
printf("File copied successfully to %s",dest);
return 0;
}
