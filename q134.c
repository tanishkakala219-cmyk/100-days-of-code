#include<stdio.h>
enum status
{
SUCCESS,FAILURE,TIMEOUT
};
int main()
{
char s[20];
scanf("%s",s);
if(s[0]=='S')
printf("Operation successful");
else if(s[0]=='F')
printf("Operation failed");
else if(s[0]=='T')
printf("Operation timed out");
return 0;
}
