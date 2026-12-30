#include<iostream>
using namespace std;
int main(){
    int s1=1;
    int l1=1;
    for(int i=1;i<=4;i++){
        for(int j=1;j<=i;j++){
            cout<<"1";
        }
        for(int s=5;s>=s1;s--){
            cout<<" ";
        }
        s1+=2;
        for(int j=1;j<=l1;j++){
            cout<<"1";
        }
        if(l1!=3){
            l1++;
        }
        cout<<endl;
    }
    return 0;
    
}