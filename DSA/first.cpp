#include <iostream>
using namespace std;
class student {
    public : 
    string name;
    int age;
    int rollno ;

};
int main(){
    student s1;
    student s2;
    s1.name = "Anjali ";
    s1.age = 20;
    s1.rollno = 101;
    s2.name = "rudra";
    cout<<"student name :-"<<s1.name<<endl;
    cout << "student age :-"<<s1.age<<endl;
    cout<<"student roll no. :- "<<s1.rollno<<endl;
    cout<<"student name :- "<<s2.name<<endl;
    
    return 0;



     
}