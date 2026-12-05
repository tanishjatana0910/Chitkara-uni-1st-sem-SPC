#include<stdio.h>
int main()
{ 
int f,num;
printf("ENter");
scanf("%d",&num);
f=(num > 0) ? printf("Positive") : (num < 0) ? printf("Negative") : printf("Zero");

}