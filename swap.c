#include<stdio.h>
void swap(int x , int y )
{
    int temp=x;
    x=y;
    y=temp;
    
    printf("%d %d before swap",x,y);
    printf("%d %d after swap function",x,y );
}