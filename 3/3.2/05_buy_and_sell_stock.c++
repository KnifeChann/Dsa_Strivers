#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxProfit(vector<int>& prices) {
    if(prices.size() == 0) return 0;

    int minPrice = prices[0];
    int maxProfitValue = 0;

    for (int i = 1; i < prices.size(); i++) {
        int profit = prices[i] - minPrice;
        maxProfitValue = max(maxProfitValue, profit);
        minPrice = min(minPrice, prices[i]);
    }

    return maxProfitValue;
}

int main() {
    int n;
    cout << "Enter number of days: ";
    cin >> n;

    vector<int> prices(n);

    cout << "Enter stock prices: ";
    for(int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    int result = maxProfit(prices);

    cout << "Maximum Profit: " << result << endl;

    return 0;
}