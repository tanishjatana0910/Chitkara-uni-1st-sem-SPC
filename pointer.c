#include<stdio.h>
int main ()
{
    int a,b,temp;
    int *ptr=&a;
    int *x=&b;
    scanf("%d %d",&a,&b);
    temp =*ptr;
    *ptr=*x;
    *x=temp;
    printf("%d %d",*ptr,*x);
}