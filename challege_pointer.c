#include<stdio.h>
void reverse(int *arr, int size){
    int c;
    for(int i=0;i<size/2;i++){
        c=*(arr+i);
        *(arr+i)=*(arr+size-1-i);
        *(arr+size-1-i)=c;
    }
}
int main(){
    int arr[]={1,2,3,4};
    reverse(arr,4);
    for (int i = 0; i < 4; i++)
    {
        printf("%d\n",*(arr+i));
    }
    
    return 0;
}