#include <iostream>
using namespace std;

int main(){
    int x=10;
    int* ptr=&x;

    cout<<"Value of x"<<x<<endl;
    cout<<"address of x"<<&x<<endl;
    cout<<"address of x (pointer)"<<ptr<<endl;
    cout<<"Value of x (pointer)"<<*ptr<<endl;

    *ptr=50;

    cout<<"x value changed (pointer):"<<x<<endl;

}