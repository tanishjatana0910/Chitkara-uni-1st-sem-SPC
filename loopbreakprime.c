#include<stdio.h>
int main ()
{
    int i,n ;
    int a;
    scanf("%d",&n);
    for(i=2;i<=n-1;i++)
    {
if(n%i==0)
{
a++;
break;
}
    }
    if(a==0)
    {
        printf("Prime");
    }
    else{
        printf("composite");
    }
}