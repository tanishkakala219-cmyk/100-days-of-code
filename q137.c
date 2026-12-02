#include<stdio.h>
enum role
{
ADMIN,USER,GUEST
};
int main()
{
enum role r;
char s[20];
scanf("%s",s);

if(s[0]=='A')
r=ADMIN;
else if(s[0]=='U')
r=USER;
else
r=GUEST;

switch(r)
{
case ADMIN:
printf("Welcome Admin!");
break;
case USER:
printf("Welcome User!");
break;
case GUEST:
printf("Welcome Guest!");
break;
}
return 0;
}
