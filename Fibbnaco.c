#include<stdio.h>
int main ()
{
int i;
    int first = 0, second = 1, next;

    for(i=1;i<=10;i++)
    {
        next = first + second;
        first=second;
        second=next;
        printf(" %d\n",next);
    }

}