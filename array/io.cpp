#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int age[5];
    for(int i=0;i<5;i++){  // taking input
        cin>>age[i];
    }
    for(int i=0;i<5;i++){
        cout<<age[i]<<" ";
    }
    cout<<"\n";
    int n=sizeof(age);
    int a=sizeof(age[0]);
    cout<<n/a<<endl;
    sort(age,age+n/a);
    for(int i=0;i<5;i++){
        cout<<age[i]<<" ";
    }
    cout<<endl;
    return 0;
}