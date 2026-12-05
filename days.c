#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number::");
    scanf("%d",&a);
char *result=(a==1  ) ? "MONDAY" :
 (a==2) ? "TUESDAY" : "ANY OTHER DAY";
printf("%s", result);             
}
