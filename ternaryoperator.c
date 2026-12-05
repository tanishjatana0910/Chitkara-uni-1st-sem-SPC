#include<stdio.h>
int main()
{

int n;
printf("enter a no.");
scanf("%d",&n);
char *result=(n%3==0 && n%5==0) ? " yes" : " not ";
printf("%s", result);
}
