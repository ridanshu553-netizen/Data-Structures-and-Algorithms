#include<iostream>
using namespace std;


void Rearrange(int *nums,int n){
    int arr[n];
    int posindex=0;
    int negindex=1;
    for(int i=0;i<n;i++){
        if(nums[i]<0){
            arr[negindex]=nums[i];
            negindex+=2;
        }
        if(nums[i]>0){
            arr[posindex]=nums[i];
            posindex+=2;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
int main(){
    int nums[6] = {2, 4, 5, -1, -3, -4};
    int n=6;


    Rearrange(nums,n);

    
}