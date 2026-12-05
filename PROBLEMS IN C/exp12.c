//string initialization and display

#include <stdio.h>
#include <string.h>
int main(void) {
    char course[] = "Programming in C";
    char institute[] = {'S', 'I', 'T', '\0'};
    char name[50];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    printf("Course    : %s\n", course);
    printf("Institute : %s\n", institute);
    printf("Student   : %s\n", name);
    printf("Characters in course: ");
    for (int i = 0; course[i] != '\0'; i++)
        printf("%c ", course[i]);
    printf("\n");
    return 0;
}