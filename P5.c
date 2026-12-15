#include<stdio.h>
int sum();
void main()
{
  x=sum();
  printf("sum=%d\n",x);
}
int sum()
{
  int a,b,x;
  printf("Enter the value for a and b:");
  scanf("%d%d",&a,&b)
  x=a+b;
  return x;
}
