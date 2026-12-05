#include<stdio.h>
void something()
{
    printf("THIS is a simple function\n");

}
int anything()
{
    printf("This is a anything function\n");
    return 110;

}
int main()
{
    something();
    printf("%d",anything());
    return 0;
} 