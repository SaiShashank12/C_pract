#include<iostream>

using namespace std;

int main(){

    int N;

    cout<<"Enter a number:";
    cin>>N;
    int sum=0;
    for(int i=0;i<=N;++i){
        sum+=i;
    }

    cout<<"this is the solution"<<sum<<endl;
    
}