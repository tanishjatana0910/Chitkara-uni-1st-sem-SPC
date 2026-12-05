#include<stdio.h>
int main ()
{
 int sum=0;
 int ld;
    int i,n ;
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        ld=n%10;
        sum=sum+ld;
        n=n/10;

    }
printf("%d",sum);

}
    