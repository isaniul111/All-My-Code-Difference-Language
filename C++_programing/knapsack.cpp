#include <iostream>
using namespace std;

int max(int x, int y) {
    return (x > y) ? x : y;
}

int knapsack(int c, int n, int p[], int wt[]) {
    int k[n+1][c+1];

    // Build table k[][] in a bottom-up manner
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= c; w++) {
            if (i == 0 || w == 0) {
                k[i][w] = 0;
            } else if (wt[i] <= w) {
                k[i][w] = max(p[i] + k[i-1][w - wt[i]], k[i-1][w]);
            } else {
                k[i][w] = k[i-1][w];
            }
        }
    }

    return k[n][c];
}

int main() {
    int profit[] = {0, 1, 2, 6, 5}; // Profits of items
    int weight[] = {0, 2, 3, 4, 5}; // Weights of items
    int n = 4;                      // Number of items
    int cap = 8;                    // Capacity of knapsack

    int maxp = knapsack(cap, n, profit, weight);
    cout << "Max profit: " << maxp << endl;

    return 0;
}
