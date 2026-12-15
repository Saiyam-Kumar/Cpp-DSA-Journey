#include <iostream>
#include <vector>
using namespace std;

//Leetcode -> 746
//TC -> O(N) AND SC -> O(1)
int main() {
    vector<int> cost = {10, 15, 20};

    int n = cost.size();

    int prev1 = 0;
    int prev2 = 0;
    int result = prev2;

    for (int i = 2; i <= n; i++) {
        result = min(prev2 + cost[i - 1], prev1 + cost[i - 2]);

        prev1 = prev2;
        prev2 = result;
    }

    cout << result;

    return 0;
}
