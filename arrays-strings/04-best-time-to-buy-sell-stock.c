#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int maxProf = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > maxProf) {
            maxProf = prices[i] - minPrice;
        }
    }
    return maxProf;
}

int main() {
    // Test Case 1: Typical case
    int p1[] = {7, 1, 5, 3, 6, 4};
    printf("Test 1 (Typical): %d (Expected: 5)\n", maxProfit(p1, 6));

    // Test Case 2: Edge case (strictly decreasing prices - no profit)
    int p2[] = {7, 6, 4, 3, 1};
    printf("Test 2 (Edge - Decreasing): %d (Expected: 0)\n", maxProfit(p2, 5));

    return 0;
}