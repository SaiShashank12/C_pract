#include <stdio.h>
#include <stdlib.h>

int main(){

    int* ptr =NULL;
    printf("1.Intial ptr value:%p\n",(void*)ptr);

    if (ptr==NULL){
        printf("2. ptr is NULL, cannnot to dereference it\n");
    }

    ptr=malloc(sizeof(int));

    if (ptr==NULL){
        printf("3.Failed to allocate memory");
        return 1;
    }

}