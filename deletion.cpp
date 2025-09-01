#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of the array:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int pos;
    cout<<"enter the position of deletion:";
    cin>>pos;
    for(int i=pos-1;i<n-1;i++){
        arr[i]=arr[i+1];
        
    }
    for(int i=0;i<n-1;i++){
        cout<<arr[i]<<" ";
    }
    return 0;

}