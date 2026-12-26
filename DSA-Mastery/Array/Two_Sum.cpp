#include<iostream>
using namespace std;


void TwoSum(int *nums, int n, int target){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                cout<<nums[i]<<", "<<nums[j]<<endl;
                return;
            }
        }
    }
}
int main(){
    int nums[5]={2,6,5,8,11};
    int n=5;
    int target=14;

    TwoSum(nums,n,target);
}