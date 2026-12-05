#include<stdio.h>
int main ()
{
    int i,n,o ;
int rev=0;
    scanf("%d",&n);
    o=n;
      while(n>0)
        {
        rev=rev*10+n%10;
      n=n/10;

        }
        printf("%d\n",rev);
        
        if(o==rev)
        {
            printf("NO. IS PALIDROME");
        }
        else{
            printf("no. is not palidrome ");
        }
    }
    
