#include<iostream>
using namespace std;

int main(){
    int n=7;
    int s1=1;
    for(int i=1;i<=n;i++){
        for(int s=2;s<=i;s++){
            cout<<" ";
        }

        for(int j=2*n-1;j>=s1;j--){
            cout<<"*";
        }

        s1+=2;
        cout<<endl;
    }
}