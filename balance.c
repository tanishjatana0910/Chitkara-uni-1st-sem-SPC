#include<stdio.h>
int main()
{
    int  option,a,b=1000;
    printf("\nPress 1: DOMESTIC");
        printf("\nPress 2: COMERCIAL");
    printf("\nPress 3: INDUSTRIAL");
    printf("\nPress 4: EXIT");

    printf("\nEnter choice :");
    scanf("%d",&option);
    switch(option){
    case 1:
printf("CURRENT BALANCE IS:%d",b)   ; 
    break ;
     case 2:

     
      printf("\nENTER A VALUE:");
    scanf("%d",&a);
printf("CURRENT BALANCE IS:%d",b-a)   ; 
    break ;
     case 3:
      printf("\nENTER A VALUE:");
    scanf("%d",&a);
     printf("CURRENT BALANCE IS:%d",b+a)   ; 
    break ;
 
    default:
    printf("PLEASE CHOOSE VALID OPTION");
    
}

}