#include<stdio.h>

void swap(int *a,int *b){
    int *c;
    *c=*a;
    *a=*b;
    *b=*c;
}

void incrementArray(int *arr, int size){
    for(int i=0;i<size;i++){
        *(arr+i)+=1;
    }
}
int main(){
    int x=10;
    int *p=&x;

    printf("Value:%d \n",*p);
    printf("Address:%p \n",p);
    *p=20;
    printf("After change Value:%d \n",*p);
    int a = 5, b = 10;
    swap(&a, &b);
    printf("a = %d and b = %d\n",a,b);
    int arr[] = {1, 2, 3, 4, 5};
    int length=sizeof(arr)/sizeof(arr[0]);
    incrementArray(arr,length);
    printf("incrementing arr");
    for (int i = 0; i < length; i++)
    {
       printf("%d\n",arr[i]);
    }
    printf("Print arr using pointers\n");
    int *p_2 = arr;
    for (int i = 0; i < length; i++)
    {
        printf("%d\n", *(p_2+ i));
    }
    
    printf("pointer to pointer\n");
    int x_1 = 42;
    int *p_1 = &x_1;
    int **pp = &p_1;

    printf("%d\n", **pp); // Should print 42
    printf("changing the value using pointer-to-pointer:%d",**pp+=1);
    return 0;
}