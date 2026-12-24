#include<iostream>
using namespace std;


void Majority(int *arr, int n){
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count>n/2){
            cout<<count;
            return;
        }
    }
}
int main(){
    int arr[7]={2,2,3,3,1,2,2};
    int n=7;



    Majority(arr,n);
}