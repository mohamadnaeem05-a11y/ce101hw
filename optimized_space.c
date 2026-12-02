#include <stdio.h>

/* O(n) time and O(1) auxiliary space: tracks only minPrice and bestProfit
   without allocating a bestForBuy[pricesSize] array. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        int currentProfit = prices[i] - minPrice;
        if (currentProfit > bestProfit) {
            bestProfit = currentProfit;
        }
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }

    return bestProfit;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {10};
    int prices4[] = {3, 8};

    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Edge Test 3 (n=1): %d\n", maxProfit(prices3, n3));
    printf("Test 4 (n=2): %d\n", maxProfit(prices4, n4));

    return 0;
}