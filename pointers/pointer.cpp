#include<iostream>
using namespace std;
int main(){
    int x=3;
    int* p=&x;
    cout<<p<<endl;
    cout<<*p<<endl;
    *p=4;
    cout<<x<<endl;
    return 0;
}