#include<stdio.h>
int main ()
{
    int n;
    int ld=0;
    int sum=0;
    scanf("%d",&n);
for(int i=1;i<=n;i++)
    {
        if(n % 2 == 0)
        {
          ld=n%10;
        sum=sum+ld;
        }
                n=n/10;

    }
    printf("%d",sum);
}