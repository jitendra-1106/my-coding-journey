#include<iostream>
using namespace std;

//leetcode = Problem no : 121(easy)
//Buy and Sell Stock :
int sellStock(int prices[], int n){ // O(n)
    if(n == 0) return 0;
    int bestBuy = prices[0], maxProfit = 0;
    for (int i = 1; i < n; i++)
    {
        if (prices[i] > bestBuy){
            maxProfit = max(maxProfit, prices[i] - bestBuy);
        }
        bestBuy = min(bestBuy, prices[i]);
    }
    return maxProfit;
}

int main(){
    int prices[] = {7, 1, 5, 3, 6, 4};
    int n = sizeof (prices) / sizeof(int);

    cout<<"Max Profit is : "<<sellStock(prices, n)<<endl;
    return 0;
}


// Consider each day as a selling day, find the minimum buying price from previous days, and calculate the maximum possible profit.
// bestBuy stores the minimum stock price found so far (best day to buy).
// prices[i] - bestBuy calculates the profit if we sell the stock on the current day.
// maxProfit stores the maximum profit found so far.
// Update bestBuy in every iteration to keep track of the lowest buying price,
// even if the current day's price does not give any profit.
// Check for an empty array before accessing prices[0], to avoid invalid access.