#include<stdio.h>
int main()
{
    int n,k,u;
    scanf("%d %d",&n,&k);
    if(n & (1<<k)!=0)
    {
printf("Bit is on");
    }
    else{
        printf("Bit is off");
    }

    }