#include<iostream>
using namespace std;
int main(){
    int arr[7];
    int n=sizeof(arr)/sizeof(int);
    cout<<"Size of the Array:"<<n<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<"["<<arr[i]<<"]";
    }
}