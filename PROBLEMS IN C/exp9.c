//call by value and call by reference

#include<stdio.h>
void swapByvalue(int a,int b){
    int temp = a;
    a = b;
    b = temp;
    printf("inside value function: a=%d b=%d\n",a,b);
}
void swapByrefrence(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(void){
    int x,y;
    printf("enter two integers:");
    scanf("%d %d", &x, &y);
    swapByvalue(x,y);
    printf("after call by refrence: x=%d y=%d\n",x,y);
    swapByrefrence(&x,&y);
    printf("after call by refrence: x=%d y=%d\n",x,y);
    return 0;
}