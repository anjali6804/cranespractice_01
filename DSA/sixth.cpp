#include <iostream>
using namespace std;
class A {
    private: int attendance;
    int marks;
    public : 
     void getdata(){
        cout << "enter your marks and attendance respectively"<<endl;
        cin>>marks;
        cin>>attendance;
    }
    void setmarks(int m){
        marks = m;
    }
    void setattendance(int n){
        attendance= n;
    }

   void display(){
    cout<<"your marks is :"<<marks<<endl;
    cout<<"your attendance is : "<<attendance<<endl;
   }

};
int main(){
    A user1;
   user1.getdata();
    user1.display();

   } 