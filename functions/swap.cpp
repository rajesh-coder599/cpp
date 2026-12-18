#include<iostream>
using namespace std;
void swap(int &a,int &b)// pass by refrence
{
    a=a+b;
    b=a-b;
    a=a-b;
}
int main(){
    int a,b;
    cout<<"enter two integer to swap ";
    cin>>a>>b;
    cout<<a<<b<<endl;
    swap(a,b);
    cout<<a<<b<<endl;
    return 0;
}