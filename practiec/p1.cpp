// rotate an array left by one position
#include<iostream>
using namespace std;
int main(){
    int arr[10]={2,3,1,4,5,6,7,3,9,1};
    for (int i=0;i<10;i++)
    cout<<arr[i]<<" ";
    int temp=arr[0];
    for (int i=0;i<9;i++){
        arr[i]=arr[i+1];
    }
    arr[9]=temp;
    cout<<"\n";
    cout<<"----rotated array----"<<endl;
    for (int i=0;i<10;i++)
    cout<<arr[i]<<" ";
    return 0;
}