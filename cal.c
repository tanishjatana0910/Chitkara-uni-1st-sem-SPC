#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a: ");
    scanf("%d",&a);
    printf("Enter the value of b: ");
    scanf("%d",&b);
    c=a+b;
    printf("The sum of %d and %d is %d",a,b,c);
    c=a*b;
    printf("\nThe product of %d and %d is %d",a,b,c);
    c=a-b;
    printf("\nThe difference of %d and %d is %d",a,b,c);
    c=a/b;
    printf("\nThe division of %d and %d is %d",a,b,c);
    return 0;
}