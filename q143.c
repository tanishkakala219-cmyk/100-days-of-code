#include<stdio.h>
struct Student
{
char name[50];
int roll,marks;
};
int main()
{
struct Student s[100];
int n,i,max=0,pos=0;
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%s%d%d",s[i].name,&s[i].roll,&s[i].marks);
if(s[i].marks>max)
{
max=s[i].marks;
pos=i;
}
}
printf("Topper: %s (Marks: %d)",s[pos].name,s[pos].marks);
return 0;
}
