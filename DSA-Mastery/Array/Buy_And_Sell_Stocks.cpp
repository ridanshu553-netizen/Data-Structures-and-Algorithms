#include<iostream>
#include<climits>
using namespace std;

void MaxProfit(int *prices,int n){
    int bestbuy[10000];
    bestbuy[0]=INT_MAX;
    for(int i=1;i<n;i++){
        bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
    }
    int maxprofit=INT_MIN;
    for(int i=0;i<n;i++){
        int currprofit=prices[i]-bestbuy[i];
        maxprofit=max(maxprofit,currprofit);
    }
    cout<<"The Maximum Profit is:"<<maxprofit;
}


int main(){
    int prices[6]={7,1,5,3,6,4};
    int n=6;

    MaxProfit(prices,n);

}