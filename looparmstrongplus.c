#include <stdio.h>

int main() {
    int number, copy, digit, sum;

    printf("Armstrong numbers between 1 and 500:\n");

    for (number = 1; number <= 500; number++) {
        copy = number; 
        sum = 0;        

        while (copy > 0) {
            digit = copy % 10;
            sum=sum+digit*digit*digit;
            copy = copy / 10;
        }

        if (sum == number) {
            printf("%d\n", number);
        }
    }

    return 0;
}
