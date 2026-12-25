#include<iostream>
using namespace std;


void Majority(int *arr, int n){
    int count=0;
    int candidate=0;
    for(int i=0;i<n;i++){
        if(count==0){
            candidate=arr[i];
        }
        if(arr[i]==candidate){
            count++;
        }
        else{
            count--;
        }
    }
    count=0;
    for(int i=0;i<n;i++){
        if(arr[i]==candidate){
            count++;
        }
        if(count>n/2){
            cout<<"The Majority Element Is:"<<candidate;
        }
    }
    
}
int main(){
    int arr[7]={2,2,3,3,1,2,2};
    int n=7;



    Majority(arr,n);
}