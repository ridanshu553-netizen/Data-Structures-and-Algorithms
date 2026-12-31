#include<iostream>
using namespace std;
int main(){
    int s1=1;
    int n=7;
    for(int i=1;i<=n;i++){
        for(int s=n;s>i;s--){
            cout<<" ";
        }
        for(int j=1;j<=s1;j++){
            cout<<"*";
            cout<<" ";
        }
        s1++;
        cout<<endl;
    }

    
}