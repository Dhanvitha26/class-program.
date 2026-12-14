#include<stdio.h>
void swap(int*a,int*b);
void main()
{
int a,b;
printf("Enter the value of a and b:");
scanf("%d%d",&a,&b);
printf("Before swapping:\na=%d\tb=%d\t",a,b);
swap(&a,&b);
printf("After swapping:\na=%d\tb=%d\t",a,b);
}
void swap(int*a,int*b)
{
int temp;
temp=*a;
*a=*b;
*b=temp;
}
