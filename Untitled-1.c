#include <stdio.h>

int main() {
    int a, b, c, unique;

    // Take three inputs from the user
    printf("Enter three numbers (two must be equal, e.g., 5 9 5): ");
    scanf("%d %d %d", &a, &b, &c);

    // Ternary logic to find the unique number
    unique = (a == b) ? c : ((a == c) ? b : a);

    printf("The unique number is: %d\n", unique);

    return 0;
}