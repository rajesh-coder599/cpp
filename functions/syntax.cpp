#include<iostream>
using namespace std;
void greet(string name){
    cout<<"hello "<<name<<endl;
}
int main(){
    string s;
    cout<<"enter your name: ";
    cin>>s;
    greet(s);
    return 0;
}