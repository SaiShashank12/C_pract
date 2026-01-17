#include <stdio.h>

int main(){

    int num=10;
    float fnum=3.14;
    void* vptr;

    vptr = &num;
    printf("Integer value: %d\n",*(int*)vptr);

    vptr = &fnum;
    printf("Float value: %.2f\n",*(float*)vptr);
}