#include<stdio.h>
int main()
{
FILE *fp;
char text[200];
fp=fopen("data.txt","a");
if(fp==NULL)
return 0;
scanf(" %[^\n]",text);
fprintf(fp,"%s\n",text);
fclose(fp);
printf("File updated successfully with appended text.");
return 0;
}
