#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculating grade using if-else and else-if ladder
    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered!\n");
        return 0;
    } 
    else if (marks >= 90) {
        grade = 'A';
    } 
    else if (marks >= 75) {
        grade = 'B';
    } 
    else if (marks >= 60) {
        grade = 'C';
    } 
    else if (marks >= 40) {
        grade = 'D';
    } 
    else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);

    // Displaying remarks using switch-case
    switch (grade) {
        case 'A':
            printf("Remark: Excellent!\n");
            break;
        case 'B':
            printf("Remark: Very Good!\n");
            break;
        case 'C':
            printf("Remark: Good!\n");
            break;
        case 'D':
            printf("Remark: Pass, needs improvement.\n");
            break;
        case 'F':
            printf("Remark: Fail. Try again.\n");
            break;
        default:
            printf("Invalid Grade.\n");
    }

    return 0;
}
