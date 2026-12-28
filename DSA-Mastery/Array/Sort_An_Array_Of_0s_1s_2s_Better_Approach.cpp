#include<iostream>
using namespace std;



void sortarray(int *nums,int n){
    int count0=0;
    int count1=0;
    int count2=0;
    for(int i=0;i<n;i++){
        if(nums[i]==0){
            count0++;
        }
        else if(nums[i]==1){
            count1++;
        }
        else if(nums[i]==2){
            count2++;
        }
    }
    for(int i=0;i<count0;i++){
        nums[i]=0;
    }
    for(int i=count0;i<count0+count1;i++){
        nums[i]=1;
    }
    for(int i=count0+count1;i<n;i++){
        nums[i]=2;
    }
    for(int i=0;i<n;i++){
        cout<<nums[i]<<", ";
    }
}
int main(){
    int nums[12]={0,1,2,0,1,2,1,2,0,0,0,1};

    int n=12;


    sortarray(nums,n);
}