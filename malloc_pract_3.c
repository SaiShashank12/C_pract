#include<stdio.h>
#include<stdlib.h>
typedef struct{
    int x;
    int y;
}Point;

void fill_value(Point* arr,int size){
    for(int i=0;i<size;i++){
        (arr+i)->x=i*2;
        (arr+i)->y=i*3;
    }
}
Point* intialize(int size){
    Point* arr=malloc(size*sizeof(Point));
    
    
    return arr;
}

void print_point(Point arr){
    printf("x->%d,y->%d\n",arr.x,arr.y);
}
void print_points(Point* arr,int size){
    for(int i=0;i<size;i++){
        print_point(*(arr+i));
    }
}

Point* resize(Point* arr,int resize){
    return realloc(arr,resize * sizeof(Point));
}

int main(){
    Point* arr=intialize(3);
    fill_value(arr,3);
    print_points(arr,3);
    arr=resize(arr,5);
    printf("=====Resizing======\n");
    fill_value(arr,5);
    print_points(arr,5);
    free(arr);
}