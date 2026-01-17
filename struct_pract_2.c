#include <stdio.h>


struct Point
{
    int x;
    int y;
};

void shiftPoint(struct Point *pt, int dx, int dy){
    pt->x+=dx;
    pt->y+=dy;
}
int main(){
    struct Point points[5];
    struct Point *p = points;

    for(int i=0;i<sizeof(points)/sizeof(points[0]);i++){
        (p+i)->x=i*2;
        (p+i)->y=i*3;
    }

    for (int i = 0; i < 5; i++) {
    printf("Point %d: (%d, %d)\n", i, (p + i)->x, (p + i)->y);
}

shiftPoint(p,1,2);

for (int i = 0; i < 5; i++) {
    printf("Point %d: (%d, %d)\n", i, (p + i)->x, (p + i)->y);
}

}