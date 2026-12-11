// You are given an array prices where prices[i] represents the price of a stock on the i-th day.

// You want to maximize your profit by choosing:
// - One day to buy the stock.
// - A different day in the future to sell the stock.

#include<iostream>
using namespace std;
int main(){
    int price[6]={7,1,5,3,6,4};
    int minprice=price[0];
    int maxprofit=0;

    for(int i=0;i<6;i++){
        
            if(price[i]<minprice){
                minprice=price[i];
            }
            int profit= price[i]-minprice;
            if(profit>maxprofit){
                maxprofit=profit;
            }
        
    }
    cout<<maxprofit;
    return 0;
}