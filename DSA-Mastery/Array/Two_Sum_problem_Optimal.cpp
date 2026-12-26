#include<iostream>
using namespace std;


void TwoSum(int *nums, int n, int target){
    int st=0;
    int end=n-1;
    while(st<=end){
        if(nums[st]+nums[end]==target){
            cout<<nums[st]<<", "<<nums[end]<<endl;
        }
        st++;
        end--;
    }
}
int main(){
    int nums[5]={2,6,5,8,11};
    int n=5;
    int target=14;

    TwoSum(nums,n,target);

    
}