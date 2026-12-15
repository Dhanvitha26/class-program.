#include<stdio.h>
int add(int a, int b);
void main()
{
int a,b,sum;
printf("Enter the value for a and b:");
scanf("%d%d",&a,&b);
sum=add(a,b);
printf("Sum=%d\n",sum);
}
int add(int a,int b)
{
int sum;
sum=a+b;
return sum;
}
