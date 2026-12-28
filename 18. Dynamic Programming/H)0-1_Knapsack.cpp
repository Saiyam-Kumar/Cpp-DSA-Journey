#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// 1. Recursion
// Time Complexity: O(2^n)
// Space Complexity: O(n)
int Knapsack_Recursion(vector<vector<int>>& items, int W, int n){
    if(n == 0 || W == 0){
        return 0;
    }
    int val = items[n-1][0];
    int wt = items[n-1][1];
    if(wt <= W){
        int include = val + Knapsack_Recursion(items, W-wt, n-1);
        int exclude = Knapsack_Recursion(items, W, n-1);
        return max(include, exclude);
    }
    else{
        return Knapsack_Recursion(items, W, n-1);
    }
}


// 2. Memoization (Top-Down DP)
// Time Complexity: O(n * W)
// Space Complexity: O(n * W) + O(n)
int Knapsack_Memoization(vector<vector<int>>& items, int W, int n, vector<vector<int>>& dp){
    if(n == 0 || W == 0){
        return 0;
    }
    if(dp[n][W] != -1){
        return dp[n][W];
    }
    int val = items[n-1][0];
    int wt = items[n-1][1];

    if(wt <= W){
        int include = val + Knapsack_Memoization(items, W-wt, n-1, dp);
        int exclude = Knapsack_Memoization(items, W, n-1, dp);

        return dp[n][W] = max(include, exclude);
    }
    else{
        return dp[n][W] = Knapsack_Memoization(items, W, n-1, dp);
    }
}


// 3. Tabulation (Bottom-Up DP)
// Time Complexity: O(n * W)
// Space Complexity: O(n * W)
int Knapsack_Tabulation(vector<vector<int>>& items, int W, int n){
    vector<vector<int>> dp(n+1, vector<int>(W+1, 0));

    for(int i=1; i<=n; i++){
        for(int j=1; j<=W; j++){
            int val = items[i-1][0];
            int wt = items[i-1][1];

            if(wt <= j){
                dp[i][j] = max(
                    val + dp[i-1][j-wt],
                    dp[i-1][j]
                );
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    return dp[n][W];
}


int main(){
    vector<vector<int>> items = {
        {20,2},
        {30,3},
        {50,4},
        {60,5},
        {100,9}
    };

    int W = 10;
    int n = items.size();

    // Recursion
    cout << "Recursion: "
         << Knapsack_Recursion(items, W, n) << endl;

    // Memoization
    vector<vector<int>> dp(n+1, vector<int>(W+1, -1));

    cout << "Memoization: "
         << Knapsack_Memoization(items, W, n, dp) << endl;

    // Tabulation
    cout << "Tabulation: "
         << Knapsack_Tabulation(items, W, n) << endl;

    return 0;
}
