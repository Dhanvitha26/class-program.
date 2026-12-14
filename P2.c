#include<stdio.h>
void swap(int a, int b);
void main()
{
int a,b;
printf("Enter the value for a and b:");
scanf("%d%d",&a,&b);
printf("Before swapping:\na=%d\tb=%d\n",a,b);
swap(a,b);
printf("After swapping:\na=%d\tb=%d\n",a,b);
}
void swap(int a,int b)
{
int temp;
temp=a;
a=b;
b=temp;
}
