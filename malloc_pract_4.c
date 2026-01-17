#include<stdio.h>
#include<stdlib.h>

struct PointArray;

typedef struct{
    int x;
    int y;
}Point;

typedef struct PointArray{
    Point *data;
    int size;
    int capacity;
    void (*add_element)(struct PointArray *p_arr,Point p);
    Point* (*reallocate)(struct Point *p,int size);
} PointArray;


Point *reallocate(Point *p,int size){
    return realloc(p,size*sizeof(Point));
}

void add_element(PointArray *p_arr,Point p){
    if (p_arr->size>=p_arr->capacity){
        p_arr->capacity*=2;
        p_arr->data = p_arr->reallocate(p_arr->data,p_arr->capacity);
    }

    p_arr->data[p_arr->size]=p;
    p_arr->size++;
}

PointArray intial(int capacity){
    PointArray p_arr;
    Point *p=malloc(capacity*sizeof(Point));
    p_arr.data=p;
    p_arr.capacity=capacity;
    p_arr.size=0;
    p_arr.add_element=add_element;
    p_arr.reallocate=reallocate;
    return p_arr;
}

void print(PointArray p_arr){
    for(int i=0;i<p_arr.size;i++){
        printf("x->%d,y->%d\n",(p_arr.data+i)->x,(p_arr.data+i)->y);

    }
}

void freePointArray(PointArray *pa){
    free(pa->data);
}



int main(){
    
    int capacity;
    printf("Enter the length of the vector:");
    scanf("%d",&capacity);
    PointArray p_arr=intial(capacity);

    for(int i=0;i<p_arr.capacity;i++){
        Point p={i*2,i*3};
        p_arr.add_element(&p_arr,p);
    }
    print(p_arr);
    Point p={48,49};
    p_arr.add_element(&p_arr,p);
    printf("===========adding new elements==============\n");
    print(p_arr);
    freePointArray(&p_arr);
    return 0;
}