#include <stdio.h>
int main()
{
int i, stumarks[3];
for(i=0;i<3;i++)
{
printf("\nEnter marks for %d Student: ",i);
scanf("%d",&stumarks[i]);
}

printf("Result\n");
for(i=0;i<3;i++)
{
printf("%d\n",stumarks[i]);
}
return 0;
}