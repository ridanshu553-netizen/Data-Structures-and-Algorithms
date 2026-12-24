#include<iostream>
using namespace std;


void duplicates(int *arr, int n){
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!=arr[j]){
            arr[i+1]=arr[j];
            i++;
        }
    }
    cout<<i+1;
}


int main(){
    int arr[7]={1,1,2,2,2,3,3};
    int n=7;

    duplicates(arr,n);
}