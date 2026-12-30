#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=7;i++){
        if(i<=4){
            for(int s=2;s<=i;s++){
                cout<<" ";
            }
            for(int j=4;j>=i;j--){
                cout<<"1";
            }
            cout<<endl;
        }
        else{
            for(int s=6;s>=i;s--){
                cout<<" ";
            }
            for(int j=4;j<=i;j++){
                cout<<"1";
            }
            cout<<endl;
        }
    }
}