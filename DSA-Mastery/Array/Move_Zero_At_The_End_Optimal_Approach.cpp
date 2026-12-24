#include<iostream>
using namespace std;

void zerosend(int *arr,int n){
    int j=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            j=i;
            break;
        }
    }
    if(j==-1) return;

    for(int i=j+1;i<n;j++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    
     for(int i=0;i<n;i++){
        cout<<arr[i]<<", ";
    }
}

int main(){
    int arr[10]={1,0,2,3,2,0,0,4,5,1};
    int n=10;

    zerosend(arr,n);
}