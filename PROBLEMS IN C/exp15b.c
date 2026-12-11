//union and size

#include <stdio.h>
#include <string.h>
union Data {
    int i;
    float f;
    char text[20];
};
int main(void) {
    union Data d;
    printf("Size of union Data = %zu bytes\n", sizeof(d));
    d.i = 25;
    printf("Integer member = %d\n", d.i);
    d.f = 12.5f;
    printf("Float member = %.2f\n", d.f);
    strcpy(d.text, "SIT Pune");
    printf("String member = %s\n", d.text);
    return 0;
}
