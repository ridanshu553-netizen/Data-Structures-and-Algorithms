#include<iostream>
using namespace std;

void sort(int *nums,int n){

    //0 to low-1 ->0;
    //low to mid-1 ->1;
    //mid to high ->unsorted 0/1/2;
    //high+1 to n-1 ->2;
    int low=0;
    int mid=0;
    int high=n-1;
    for(int i=0;i<n;i++){
        if(nums[mid]==0){
            swap(nums[mid],nums[low]);
            mid++;
            low++;
        }

        else if(nums[mid]==1){
            mid++;
        }

        else if(nums[mid]==2){
            swap(nums[mid],nums[high]);
            high--;
        }
    }
    for(int i=0;i<n;i++){
        cout<<nums[i]<<", ";
    }
}
int main(){
    int nums[12]={0,1,2,0,1,2,1,2,0,0,0,1};
    int n=12;

    sort(nums,n);

    
}