#include<stdio.h>
int main()
{
 int array[7]={-1,1,-3,1,-8,5,-6};
int input=0;
 int  i,count=0;
 
for( i=0;i<7;i++)
{
    if(array[i] < input)
    {
count++  ; 
}
   
}
printf("%d",count);

}