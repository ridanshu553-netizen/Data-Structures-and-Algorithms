#include<iostream>
#include<climits>
using namespace std;

void MaxSubarraySum(int arr[], int n){
    int MaxSum=INT_MIN;
    for(int start=0;start<n;start++){
        for(int end=start;end<n;end++){
            // cout<<"("<<arr[start]<<","<<arr[end]<<") ";
            int currSum=0;
            for(int i=start;i<=end;i++){
                currSum=currSum+arr[i];
            }
            MaxSum=max(MaxSum,currSum);
        }
        cout<<endl;
    }
    cout<<"The Maximum Sum of The SubArray is:"<<MaxSum;

}

int main(){

    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    MaxSubarraySum(arr,n);

}