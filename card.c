#include <stdio.h>
#define PASS 4156
int main()
{

   printf("Enter your ATM Pin :");
   int pin ;
   scanf("%d",&pin);
   
   if(pin==PASS){
       
       printf("Congo you are authenticated..");
       return 0;
   }else{
       printf("wrong pin try again ..");
   }
   
   printf("Enter your ATM Pin :");

   scanf("%d",&pin);
   
   if(pin==PASS){
       
       printf("Congo you are authenticated..");
       return 0;
   }else{
       printf("wrong pin try again ..");
   }
      scanf("%d",&pin);

   
   if(pin==PASS){
       
       printf("Congo you are authenticated..");
       return 0;
   }else{
       printf("Wrong pin card blocked");
   }
  
  
  
    return 0;
}