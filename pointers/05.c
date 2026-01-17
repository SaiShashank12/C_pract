#include <stdio.h>
#include <stdlib.h>

int main(){
    int arr[]={0,1,2,3,4};
    int* ptr = arr;

    for(int i=0;i<5;i++){
        printf("%d\t",*ptr);
        printf("%p\t",ptr);
        printf("%p\n",ptr&);
        ptr++;
    }

}