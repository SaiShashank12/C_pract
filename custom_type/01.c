#include <stdio.h>
#include <stdlib.h>

int main(){
    int arr[] = {12,24,36,48,60};

    size_t size=sizeof(arr)/sizeof(arr[0]);
    printf("size of arr: %zu\n",size);
    printf("size of size_t: %zu\n",sizeof(size_t));
    printf("int size of bytes: %zu\n",sizeof(int));

    return 0;
}