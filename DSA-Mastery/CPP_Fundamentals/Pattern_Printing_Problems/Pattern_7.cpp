#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"please Enter the value of the n:";
    cin>>n;
    int s1=1;
    for(int i=1;i<=n;i++){
        for(int s=2;s<=i;s++){
            cout<<" ";
        }
        for(int j=n;j>=s1;j--){
            cout<<"* ";
        }
        s1++;
        cout<<endl;
    }
    int s2=2;
    for(int i=1;i<=n-1;i++){
        for(int s=n-2;s>=i;s--){
            cout<<" ";
        }

        for(int j=1;j<=s2;j++){
            cout<<"* ";
        }
        s2++;
        cout<<endl;
    }

}