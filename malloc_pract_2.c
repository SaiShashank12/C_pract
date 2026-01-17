#include<stdio.h>
#include<stdlib.h>


typedef struct{
    int x;
    int y;
}Point;

void Printpoint(Point* tmp){
    printf("x->%d,y->%d\n",tmp->x,tmp->y);
}
Point* createPointArray(int size){
    Point *arr=malloc(size*sizeof(Point));
    for(int i=0;i<size;i++){
        arr[i].x=i*2;
        arr[i].y=i*3;
    }
    for(int i=0;i<size;i++)
{    
    Printpoint((arr+i));
}    
    return arr;
}

int main(){
    Point* arr=createPointArray(5);
    free(arr);
}