#include<iostream>
#include<algorithm>
using namespace std;

void np(int *nums,int n){
    int ind=-1;
    
    for(int i=n-2;i>=0;i--){
        if(nums[i]<nums[i+1]){
            ind=i;
            break;
        }
    }
    if(ind==-1){
        reverse(nums, nums+n);
        return;
    }
    for(int i=n-1;i>ind;i--){
        if(nums[i]>nums[ind]){
            swap(nums[i],nums[ind]);
            break;
        }
    }
    reverse(nums+ind+1,nums+n);
    
    for(int i=0;i<n;i++){
        cout<<nums[i]<<", ";
    }
}
int main(){
    int nums[7]={2,1,5,4,3,0,0};
    int n=7;



    np(nums,n);
}