#include<iostream>
using namespace std;

void zerosend(int *arr,int n){
    int arr1[n];
    int j=0;

     for(int i=0;i<n;i++){
        if(arr[i]!=0){
            arr1[j]=arr[i];
            j++;
        }
    }
    
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            arr1[j]=arr[i];
            j++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr1[i]<<", ";
    }
}

int main(){
    int arr[10]={1,0,2,3,2,0,0,4,5,1};
    int n=10;

    zerosend(arr,n);
}