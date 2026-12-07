#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    int minimum = prices[0];
    int maximumProfit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minimum) minimum = prices[i];
        int profit = prices[i] - minimum;
        if (profit > maximumProfit) maximumProfit = profit;
    }
    return maximumProfit;
}

int main(void) {
    int typical[] = {7, 1, 5, 3, 6, 4};
    int decreasing[] = {7, 6, 4, 3, 1};
    printf("Typical test: %d\n", maxProfit(typical, 6));
    printf("Decreasing test: %d\n", maxProfit(decreasing, 5));
    return 0;
}
