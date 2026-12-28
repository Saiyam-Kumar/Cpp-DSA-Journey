#include <iostream>
#include <vector>
using namespace std;

//Leetcode -> 746
//TC -> O(N) AND SC -> O(1)

int main() {
    vector<int> cost = {10, 15, 20};
    int n = cost.size();

    int prev1 = 0; // Minimum cost to reach the previous step
    int prev2 = 0; // Minimum cost to reach the step before previous
    int result = prev2;

    for (int i = 2; i <= n; i++) { // Iterative Loop
        result = min(prev2 + cost[i - 1], prev1 + cost[i - 2]); // Storing the minimum cost to reach the current step

        prev1 = prev2; // Updating the previous step
        prev2 = result; // Updating the current minimum cost
    }

    cout << result;

    return 0;
}
