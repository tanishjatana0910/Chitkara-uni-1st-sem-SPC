#include <stdio.h>

struct student {
    int rollno;
        char name;
    int marks;
};

int main() {
    struct student s[3];

    for (int i = 0; i < 3; i++) {
        
        printf("Roll no.: ");
        scanf("%d", &s[i].rollno);

        printf("Name: ");
        scanf("%s", &s[i].name);
        
        printf("Marks: ");
        scanf("%d", &s[i].marks);

    }

    printf("Student Records\n");

    for (int i = 0; i < 3; i++) {
        printf("Roll no.: %d\n | Name : %c\n | Marks: %d\n", s[i].rollno,s[i].name ,s[i].marks);
    }

    return 0;
}
