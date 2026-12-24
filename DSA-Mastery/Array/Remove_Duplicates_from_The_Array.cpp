#include<iostream>
#include<set>
using namespace std;


void duplicates(int *arr, int n){
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }

    int idx=0;
    for(auto it:st){
        arr[idx]=it;
        idx++;
    }
    for(int i=0;i<idx;i++){
        cout<<arr[i]<<", ";
    }

}

int main(){
    int arr[7]={1,1,2,2,2,3,3};
    int n=7;

    duplicates(arr,n);


}