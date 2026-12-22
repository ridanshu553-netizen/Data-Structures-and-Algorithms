#include<iostream>
using namespace std;
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int n=sizeof(arr)/sizeof(int);
    cout<<"Size of the Array:"<<n<<endl;
    int max=arr[0];
    int min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"The Largest Number Is:"<<max<<endl;
    cout<<"The Smallest Number Is:"<<min<<endl;
}