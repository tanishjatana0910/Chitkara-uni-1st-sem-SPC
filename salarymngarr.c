#include <stdio.h>

struct student {
    int id;
    char name[50];
    int monthsal;
};

int main() {
    struct student s[3];

    for (int i = 0; i < 3; i++) {
        printf("ID no.: ");
        scanf("%d", &s[i].id);
        
        printf("Name: ");
        scanf("%s", s[i].name); 
        
        printf("SALAERY: "); 
        scanf("%d", &s[i].monthsal);
    }

    printf("\nStudent Records\n");
    for (int i = 0; i < 3; i++) {
        int a = s[i].monthsal * 12; 
        printf("ID.: %d | Name: %s | SALARY: %d\n", s[i].id, s[i].name, a); 
    }

    return 0;
}
