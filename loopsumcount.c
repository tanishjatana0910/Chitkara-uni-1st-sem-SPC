#include<stdio.h>
int main ()
{
    int n;
    int ld=0;
    int sum=0;
    int count=0;
    scanf("%d",&n);
    while(n>0)
    {
        ld=n%10;
        sum=sum+ld;
        n=n/10;
        count++;
    }
        printf("%d\n",sum);
        printf("%d",count);

   
}