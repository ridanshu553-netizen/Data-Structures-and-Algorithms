#include<iostream>
#include<map>
using namespace std;


void TwoSum(int *nums, int n, int target){
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        int a=nums[i];
        int more=target-a;
        if(mpp.find(more)!=mpp.end()){
            cout<<mpp[more]<<", "<<i;
        }
        else{
            mpp[a]=i;
        }
    }
}
int main(){


    int nums[5]={2,6,5,8,7};
    int n=5;
    int target=14;
    
    TwoSum(nums,n,target);
}