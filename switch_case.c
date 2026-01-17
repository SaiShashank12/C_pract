#include <stdio.h>

int main(){
    int day=4;

    switch(day){
        case 6:
            printf("Today is saturday");
            break;
        case 7:
            printf("Today is Sunday");
            break;
        default:
            printf("Looking forward to the Weekend");
    }
    return 0;
}