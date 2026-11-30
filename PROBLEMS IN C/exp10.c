//basic pointers
#include<stdio.h>
int main(void){
    int i = 25;
    float f = 12.5f;
    char c = 'A';
    int *pi = &i;
    float *pf = &f;
    char *pc = &c;
    printf("int value=%d address=%p pointer= %p dereferenced= %d\n",i,(void*)&i, (void*)pi,*pi);
    printf("float value= %.2f address=%p pointer=%p dereferenced=%.2f\n",f,(void*)&f,(void*)pf,*pf);
    printf("char value=%c address=%p pointer=%p derefrereneced=%c\n",c,(void*)&c,(void*)pc,*pc);
    *pi=100;
    printf("modified interger through pointer =%d\n",i);
    return 0;
}