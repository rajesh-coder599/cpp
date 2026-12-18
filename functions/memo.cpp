#include<iostream>
using namespace std;
long long memo[100];
long long int fib(int n){
    if (n<2)
    return n;
    if (memo[n])
    return memo[n];
    memo[n]=fib(n-1)+fib(n-2);
    return memo[n];
}
int main(){
    int n;
    cout<<"nth fibo no. ";
    cin>>n;
    int ans=fib(n-1);
    cout<<ans<<endl;
    return 0;
}