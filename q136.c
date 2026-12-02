#include<stdio.h>
enum operation
{
ADD,SUBTRACT,MULTIPLY
};
int main()
{
enum operation op;
char choice[20];
int a,b;
scanf("%s%d%d",choice,&a,&b);

if(choice[0]=='A')
op=ADD;
else if(choice[0]=='S')
op=SUBTRACT;
else
op=MULTIPLY;

switch(op)
{
case ADD:
printf("%d",a+b);
break;
case SUBTRACT:
printf("%d",a-b);
break;
case MULTIPLY:
printf("%d",a*b);
break;
}
return 0;
}
