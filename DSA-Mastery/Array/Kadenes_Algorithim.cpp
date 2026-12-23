#include<iostream>
#include<climits>
using namespace std;

void MaxSubarraySum3(int arr[], int n){
    int MaxSum=INT_MIN;
    int currsum=0;
    for(int start=0;start<n;start++){
        currsum=currsum+arr[start];
        MaxSum=max(MaxSum,currsum);
        if(currsum<0){
            currsum=0;
        }
       
    }
    cout<<"The Maximum Sum of The SubArray is:"<<MaxSum;

}

int main(){

    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarraySum3(arr,n);

}