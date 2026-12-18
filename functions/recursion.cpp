#include<iostream>
using namespace std;
int fib(int n){
    if (n<=1)
    return n;
    return fib(n-1)+fib(n-2);
}
int main(){
    int n;
    cout<<"nth fibonacci no. ";
    cin>>n;
    int ans=fib(n);
    cout<<"nth fibonacci number is: "<<ans<<endl;
    return 0;
}