#include<stdio.h>

  float si(float p , float r , float t)
  {

     return(p*r*t)/100;
 
  }

int main()
{
    
    printf("%f",si(5000,4.97,2));
}