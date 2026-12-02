#include<stdio.h>
enum Gender
{
MALE,FEMALE
};
struct person
{
enum Gender gender;
};
int main()
{
struct person p;
char s[20];
scanf("%s",s);
if(s[0]=='M')
p.gender=MALE;
else
p.gender=FEMALE;

if(p.gender==MALE)
printf("Male");
else
printf("Female");

return 0;
}
