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
            return; // it is used to terminate the function once the condition is true and skip the rest of the iterations of the function.
        }
        
        mpp[a]=i;
    }
    cout<<"The Two Sum is not present in this Array";
}
int main(){


    int nums[5]={2,6,5,8,7};
    int n=5;
    int target=14;

    TwoSum(nums,n,target);
}