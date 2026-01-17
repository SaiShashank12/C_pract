#include <stdio.h>

int main(){
    int i=10;
    int* p=&i;

    printf("Address of x: %p\n", p);
    printf("Value of i:%d \n", *p);

}