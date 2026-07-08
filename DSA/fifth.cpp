#include <iostream>
using namespace std;
class Data {
    public : 
    string Company;
    int model;
    int price ;
    void getdata(){
        cout << "enter your company , model and price of mobile respectively"<<endl;
        cin>>Company;
        cin>>model;
        cin>>price;
    }
    void display(){
 cout<<"Company of your phone is "<<Company<<endl;
 cout<<"model is"<<model<<endl;
 cout<<"price is "<<price<<endl;
    }

};
int main(){
    Data m1;
   m1.getdata();
    m1.display();
   } 