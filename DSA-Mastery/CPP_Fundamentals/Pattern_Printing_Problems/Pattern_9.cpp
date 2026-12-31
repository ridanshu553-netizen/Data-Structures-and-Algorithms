#include<iostream>
using namespace std;

int main(){
    int n=7;
    int end=n;
    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=end;j++){
            cout<<j;
        }
        end--;
        
        cout<<endl;
    }
}