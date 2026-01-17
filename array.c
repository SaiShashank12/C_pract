#include<stdio.h>

int main(){

    int  myNumbers[]={25,50,75,100};
    for (int i=0;i<sizeof(myNumbers) / sizeof(myNumbers[0]);i++){
        printf("%d\n",myNumbers[i]);
    
    }
    
    return 0;
}