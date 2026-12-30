#include<iostream>
using namespace std;

void sort(int *nums,int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<nums[i]<<", ";
    }
}
int main(){
    int nums[5]={5,4,1,3,2};
    int n=5;

    sort(nums,n);
}