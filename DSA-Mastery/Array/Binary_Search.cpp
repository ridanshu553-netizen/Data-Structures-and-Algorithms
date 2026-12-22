#include<iostream>
using namespace std;

int BinarySearch(int arr[],int n,int key){
    int i=0;
    int j=n-1;
    while(i<=j){
        int mid=(i+j)/2;
        if(arr[mid]==key){
            return mid;
        }
        if(arr[mid]<key){
            i=mid+1;
        }
        if(arr[mid]>key){
            j=mid-1;
        }
    }
    return-1;
}
int main(){

    int arr[]={2,4,6,8,10,12,14,16};
    int n=sizeof(arr)/sizeof(int);
    cout<<"Size of the Array:"<<n<<endl;
    int key=14;
    cout<<BinarySearch(arr,n,key);
    

    
}