#include<stdio.h>
#include <stdlib.h>

int* createArray(int size){

    int *arr = malloc(size * sizeof(int));

    for(int i=0;i<size;i++){
        arr[i]=i*2;
    }

    for(int i=0;i<size;i++){
        printf("%d\n",arr[i]);
    }
    return arr;
}
int main(){
    
    int size;
    printf("Enter array size:\n");
    scanf("%d",&size);

    int *arr=createArray(size);
    free(arr);
    

}