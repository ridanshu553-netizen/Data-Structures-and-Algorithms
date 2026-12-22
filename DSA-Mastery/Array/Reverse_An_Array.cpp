#include<iostream>
using namespace std;

void ReverseAnArray(int arr[],int n){
    int i=0;
    int j=n-1;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    for(int i=0;i<n;i++){
        cout<<"["<<arr[i]<<"]";
    }
}
int main(){

    int arr[]={2,4,6,8,10,12,14,16};
    int n=sizeof(arr)/sizeof(int);
    cout<<"Size of the Array:"<<n<<endl;
    ReverseAnArray(arr,n);
    

}