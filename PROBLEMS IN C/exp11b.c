//pointer typecasting

#include <stdio.h>
int main(void) {
    unsigned int value = 0x12345678;
    unsigned int *p = &value;
    unsigned char *byte = (unsigned char *)p;
    printf("Value = 0x%x\n", value);
    for (size_t i = 0; i < sizeof(value); i++)
        printf("Byte %zu = 0x%02x\n", i, byte[i]);
    return 0;
}