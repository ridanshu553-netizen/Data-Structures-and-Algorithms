#include<iostream>
using namespace std;


void Leader(int *arr, int n){
    int arr1[n];
    int n1=sizeof(arr1)/sizeof(int);
    int k=0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(arr[i]>arr[j]){
                arr1[k]=arr[i];
                k++;
            }
        }
    }
    for(int i=0;i<n1;i++){
        cout<<arr1[i];
    }
}
int main(){
    int arr[6]={10,22,12,3,0,6};
    int n=6;

    Leader(arr,n);

}