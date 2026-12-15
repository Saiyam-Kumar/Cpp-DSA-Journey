#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Comparator function to sort items according to value/weight ratio
static bool compare(vector<int> &a, vector<int> &b) {
    double a1 = (1.0 * a[0]) / a[1]; // Value per unit weight of item A
    double b1 = (1.0 * b[0]) / b[1]; // Value per unit weight of item B

    return a1 > b1; // Sort in descending order of value/weight ratio
}

double fractionalKnapsack(vector<vector<int>>& items, int K) {
    sort(items.begin(), items.end(), compare); // Sorting items based on value/weight ratio

    double maxVal = 0.0; // Variable to store the maximum total value

    for (auto& item : items) { // Iterating through all the items
        int val = item[0];
        int wt = item[1];

        if (wt <= K) { // If the complete item can fit in the knapsack
            maxVal += val; // Add the complete value
            K -= wt; // Update the remaining capacity
        }
        else { // If the complete item cannot fit
            maxVal += ((double)val / wt) * K; // Add the fractional value
            break; // Knapsack is now full
        }
    }

    return maxVal; // Return the maximum value
}

int main() {
    vector<vector<int>> items = {
        {60, 100},
        {100, 20},
        {120, 30},
        {80, 40},
        {150, 15}
    }; // val, wt

    int K = 60; // Maximum capacity of the knapsack

    cout << fractionalKnapsack(items, K) << endl; 

    return 0;
}
