#include <stdio.h>
#include <string.h>
int main(){
    char myText[]="Hello";
    printf("%s",myText);
    printf("\n%lu\n",strlen(myText));
    char str1[20]="Hello ";
    char str2[]="World!";

    strcat(str1,str2);
    printf("%s\n",str1);
   

    char str1_k[30]="Hello World";
    char str2_k[30];
    strcpy(str2_k,str1_k);

    printf("%s",str2_k);
    return 0;
}