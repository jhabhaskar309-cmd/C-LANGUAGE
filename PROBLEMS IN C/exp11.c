//pointer arithmetic

#include<stdio.h>
#include<stddef.h>
int main(void){
    int a[] = {10,20,30,40,50};
    int *p = a;
    for(int i = 0; i<5; i++)
      printf("*(p+%d) = %d\n",i,*(p+i));
    p = &a[4];
    printf("last element = %d\n",*p);
    p -= 2;
    printf("after p -= 2,value = %d\n", *p);
    p -= 2;
    printf("after p -= 2,value = %d\n", *p);
    ptrdiff_t distance= &a[4] - &a[1];
    printf("pointer distance = %td elements\n", distance);
    return 0;
}