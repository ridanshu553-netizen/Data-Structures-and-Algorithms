#include<iostream>
#include<set>
using namespace std;

void MajorityElement(int *arr, int n){

    set<int> st;
    int el1=0,el2=0;
    int ct1=0,ct2=0;
    for(int i=0;i<n;i++){
        if(ct1==0 && arr[i]!=el2){
            el1=arr[i];
            ct1=1;
        }
        else if(ct2==0 && arr[i]!=el1){
            el2=arr[i];
            ct2=1;
        }
        else if(arr[i]==el1){
            ct1++;
        }
        else if(arr[i]==el2){
            ct2++;
        }
        else{
            ct1--;
            ct2--;
        }
    }
    ct1=0;ct2=0;
    for(int i=0;i<n;i++){
        if(arr[i]==el1){
            ct1++;
        }
        else if(arr[i]==el2){
            ct2++;
        }
    }
    if(ct1>n/3){
        st.insert(el1);
    }

    if(ct2>n/3){
        st.insert(el2);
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