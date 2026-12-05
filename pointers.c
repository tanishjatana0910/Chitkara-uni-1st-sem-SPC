#include<stdio.h>
int main()
{
    int x=10;
    int *pointer =&x;
    printf("%p this is adress of x:\n",&x);
    printf("%p value stored in pointer:\n",pointer);
    printf("%p  adress of pointers variable:\n",&pointer);
    printf("%d\n",*pointer);
return 0;
}