//employee pay slip using structure

#include <stdio.h>
#include <string.h>
typedef struct {
    int id;
    char name[50];
    char designation[40];
    char department[40];
    double basic;
} Employee;
int main(void) {
    Employee e;
    double hra, da, pf, gross, net;
    printf("Enter employee ID: ");
    scanf("%d", &e.id);
    getchar();
    printf("Enter name: ");
    fgets(e.name, sizeof(e.name), stdin);
    printf("Enter designation: ");
    fgets(e.designation, sizeof(e.designation), stdin);
    printf("Enter department: ");
    fgets(e.department, sizeof(e.department), stdin);
    printf("Enter basic salary: ");
    scanf("%lf", &e.basic);
    e.name[strcspn(e.name, "\n")] = '\0';
    e.designation[strcspn(e.designation, "\n")] = '\0';
    e.department[strcspn(e.department, "\n")] = '\0';
    hra = 0.20 * e.basic;
    da = 0.50 * e.basic;
    pf = 0.12 * e.basic;
    gross = e.basic + hra + da;
    net = gross - pf;
    printf("\n----------- PAY SLIP -----------\n");
    printf("ID          : %d\n", e.id);
    printf("Name        : %s\n", e.name);
    printf("Designation : %s\n", e.designation);
    printf("Department  : %s\n", e.department);
    printf("Basic       : %.2lf\n", e.basic);
    printf("HRA         : %.2lf\n", hra);
    printf("DA          : %.2lf\n", da);
    printf("PF          : %.2lf\n", pf);
    printf("Gross       : %.2lf\n", gross);
    printf("Net Salary  : %.2lf\n", net);
    return 0;
}