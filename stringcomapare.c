#include<stdio.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
int main()
{
    char str1[]="hello";
        char str2[]="world";
printf("%d\n",strlen(str1));
printf("%d\n",strcmp(str1, str2));
return 0;
strcpy(str1,str2);
printf("%S",str1);

}