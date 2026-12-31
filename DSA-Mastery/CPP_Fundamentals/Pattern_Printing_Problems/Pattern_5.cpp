#include<iostream>
using namespace std;
int main(){
    int s1=1;
    for(int i=1;i<=4;i++){
        for(int s=4;s>i;s--){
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