#include <iostream>
using namespace std;
class employee {
    public : int salary;
    employee(int s){
    salary = s;}};
    int main (){
        employee e(500000);
        cout<<"amount is :" <<e.salary;
    }