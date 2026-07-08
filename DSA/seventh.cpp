#include <iostream>
using namespace std;
class status {
    public : 
status()
{ cout<<"switch ON:-"<<endl<<"Load operating system\n Initialize RAM \n Initialize ROM\n";}
~status(){
    cout<<"Switchoff :- \n Energy close \n App Close";
}
};
int main (){
    status s1;  
}