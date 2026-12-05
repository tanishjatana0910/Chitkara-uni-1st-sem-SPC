#include<stdio.h>
#include<stdbool.h>
int main()
{
    char c;
    printf("Enter any character to find its ASCII value: ");
    scanf("%c", &c);
    printf("ASCII value of %c is %d", c, c);
    return 0;
}