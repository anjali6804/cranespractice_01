//function inside a class
#include <iostream>
using namespace std;
class student {
    public : 
    string name;
    void display()
    {cout<<"name = "<<name;}
};
int main(){
    student s1;
    s1.name = "a";
    s1.display();}