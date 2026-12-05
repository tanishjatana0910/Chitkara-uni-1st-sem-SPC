#include<stdio.h>
int main(){
    int arr[3][3]={{1,2,4},{2,3,4},{4,5,6}};
    
    int r,c;
    
    
    for(r=0;r<3;r++){
        int sum=0;
        for(c=0;c<3;c++){
            sum = sum+  arr[r][c];
        }
            printf("%d\n",c,sum);

    }

        return 0;
    }