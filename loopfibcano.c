#include<stdio.h>
int main()
{
    int n;
    int next;
    int s=1;
    int first=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
next=first+s;
first=s;
s=next;
printf("%d\n",next);
    }
}
