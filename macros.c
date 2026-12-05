#include<stdio.h>
#include<math.h>
#include<conio.h>
#define Pi 3.14
#define Square(x) (x*x)
#define max(a,b) ((a)>(b)?(a):(b))
#define even(x) ((x%2==0)?printf("even"):printf("Odd"))
#define drive(x,y) ((x>=18 && y==1)?printf("eligible"):printf("not elligible"))

int main()
{
    
    printf("%d\n",Square(2));
    printf("%d\n",max(55,9));
    //printf("%d\n",even(5));
    even(80);
    drive(18,1);
    return 0;

}