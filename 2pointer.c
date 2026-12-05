#include<stdio.h>
int main()
{
    int a=100;
    int b=200;
    int *pointer =&a;
    printf("%d\n",*pointer);
   int *pointer2=&b;
    printf("%d\n",*pointer2);

}