#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"find sum of the digits: ";
    cin>>n;
    int s=0;
    while (n>0){
        s+=n%10;
        n/=10;
    }
    cout<<"sum of the digit is: "<<s<<endl;
}