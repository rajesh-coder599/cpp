#include<iostream>
using namespace std;
void swap(int* a,int* b){
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
}
int main(){
    int x=1,y=2;
    cout<<x<<y<<endl;
    swap(&x,&y);
    cout<<x<<y<<endl;
    return 0;
}