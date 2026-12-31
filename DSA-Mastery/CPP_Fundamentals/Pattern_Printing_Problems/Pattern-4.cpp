#include<iostream>
using namespace std;
int main(){
    char end='g';
    int s1=0;
    for(int i=1;i<=7;i++){
        for(char j='a';j<=end;j++){
            cout<<j;
        }
        for(int s=2;s<=s1;s++){
            cout<<" ";
        }
        s1+=2;
        if(i==1){
            end--;
        }
        for(char j=end;j>='a';j--){
            cout<<j;
        }
        if(i!=1){
            end--;
        }

        cout<<endl;
    }
}