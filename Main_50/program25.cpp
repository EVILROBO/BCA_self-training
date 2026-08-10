#include<iostream>
#include<vector>
using namespace std;

int maxProfit( vector<int>& stocks){
    int profit=0, bestBuy=stocks[0];
    for( int i=1; i<stocks.size(); i++){
        if( bestBuy< stocks[i]){
            profit= max( profit, stocks[i]- bestBuy);
        }
        bestBuy= min(bestBuy, stocks[i]);
    }
    return profit;
}
 
int main(){
    int size, num;
    vector<int> stocks;
    cout<<"Enter the number of days : ";
    cin>>size;
    cout<<"Enter the Prices of stocks : ";
    for( int i=0; i<size; i++){
        cout<<"Enter stock price on day"<<i+1<<" : ";
        cin>>num;
        stocks.push_back(num);
    }
    cout<<"Maximum Profit = "<<maxProfit( stocks);
    return 0;
}