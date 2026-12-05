#include <stdio.h>

struct student {
    int sub1, sub2, sub3;
    char name[50];
};

void maxmarks(struct student *stu) {
    stu->sub1 = 10;
    stu->sub2 = 20;
    stu->sub3 = 50;

    int max = stu->sub1;

    if (stu->sub2 > max) {
        max = stu->sub2;
    }
    if (stu->sub3 > max) {
        max = stu->sub3;
    }

    printf("Max Marks: %d\n", max);
}                                                                     
int main() {
    struct student stu1, stu2;
    maxmarks(&stu1);
    printf("Sub1 Marks: %d\n", stu1.sub1);
    return 0;
}
