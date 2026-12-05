#include<stdio.h>
int main()
{
    int  option,a,b;
    printf("\nPress 1: ADD");
        printf("\nPress 2: SUBSTRACT");
    printf("\nPress 3: MULTIPLY");
    printf("\nPress 4: Divide");

    printf("\nEnter choice :");
    scanf("%d",&option);
    printf("\nENTER A VALUE:");
    scanf("%d",&a);
     printf("\nENTER B VALUE :");
    scanf("%d",&b);
    switch(option){
    case 1:
printf("%d",a+b)   ; 
    break ; 
     case 2:
printf("%d",a-b)   ; 
    break ;
     case 3:
printf("%d",a*b)   ; 
    break ;
     case 4:
printf("%d",a/b)   ; 
    break ;
    default:
    printf("PLEASE CHOOSE VALID OPTION");
    
}

}