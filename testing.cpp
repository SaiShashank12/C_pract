#include <iostrem>
using namespace std;

class Person{
    public:
        string name;
        int age;

        Person(string n,int a){
            name=n;
            age=a;
        }
        void introduction(){
            cout<<"Hi, My name is "<< name<<" and My age is "<<age<<" yearold."<<endl;

        }
};

int main(){
    Person p("Sai",26);
    
}