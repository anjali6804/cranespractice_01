#include <iostream>
using namespace std;
class student {
    public : 
    string name;
    void getdata(){
        cout<<"enter name  ";
        cin>>name;
    }
    void display(){
        cout<<"your name is "<<name;
    }
};
int main(){
    student s1;
    s1.getdata();
    s1.display();}