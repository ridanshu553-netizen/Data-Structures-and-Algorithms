#include<iostream>
using namespace std;
int main(){
    int s1=0;
    int l1=2;
    for(int i=1;i<=4;i++){
        for(int j=4;j>=i;j--){
            cout<<"1";
        }
        for(int s=2;s<=s1;s++){
            cout<<" ";
        }
        s1+=2;
        for(int j=4;j>=l1;j--){
            cout<<"1";
        }
        if(i!=1){
            l1++;
        }
        cout<<endl;
    }
    return 0;
    
}