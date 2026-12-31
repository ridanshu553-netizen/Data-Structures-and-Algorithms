#include<iostream>
#include<set>
using namespace std;

void MajorityElement(int *arr, int n){

    set<int> st;
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=i;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count>n/3){
            st.insert(arr[i]);
        }
    }
    for(set<int>::iterator it = st.begin(); it != st.end(); ++it){
        cout<<*it<<", ";
    }
}

int main(){
    int arr[8]={2,1,1,3,1,4,5,6};
    int n=8;

    MajorityElement(arr,n);

}