//array of structures

#include <stdio.h>
typedef struct {
    int roll;
    char name[30];
    float marks;
} Student;
int main(void) {
    Student s[50];
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter roll, name and marks for student %d: ", i + 1);
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\n%-8s %-20s %-8s\n", "Roll", "Name", "Marks");
    for (int i = 0; i < n; i++)
        printf("%-8d %-20s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}