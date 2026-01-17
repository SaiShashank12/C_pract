#include <iostream>
using namespace std;

int maxOfTwo(int a,int b){
    if (a>b)
        return a;
    else
        return b;

}


int main(){
    int x,y;
    cout<<"Enter two numbers:";
    cin>>x>>y;

    int result=maxOfTwo(x,y);
    cout<<"The maximum is: "<<result<<endl;

    return 0;
}