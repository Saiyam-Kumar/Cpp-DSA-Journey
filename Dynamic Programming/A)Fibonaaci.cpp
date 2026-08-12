/* Leetcode problem -> 509
DP(Dynamic Programming) : It is a optimized recursion and it is a optimization technique. Conditions : 1) Overlapping subproblems (repitative values must be there) 
2) Optimal Substructure (If u can solve smaller problem than in same way bigger problem can also be solved)
*/
#include<iostream>
#include<vector>
using namespace std;

//Recursive Solution -> TC : O(2^n)
int fibR(int n){
    if(n==0 || n==1){
        return n;
    }
    return fibR(n-1)+fibR(n-2);
}

//Memoization DP (Top->Bottom approach) -> means adding storage stack in recursive logic to store the repeated values TC : O(n)
int fibD(int n,vector<int> &dp){
    if(n==0 || n==1){
        return n;
    }
    dp[0] = 0;
    dp[1] = 1;
    if(dp[n] != -1){
        return dp[n];
    }
    return fibD(n-1,dp)+fibD(n-2,dp);
}

//Iterative DP (Bottom->Top approach) -> using the dp vector storing the values and return the last end result.
int fibI(int n){
    if(n==0 || n==1){
        return n;
    }
    vector<int> dp(n+1,-1);
    dp[0] = 0;
    dp[1] = 1;

    for(int i=2; i<=n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

//Iterative DP (With space optimization)
int fibIO(int n){
    if(n==0 || n==1){
        return n;
    }
    int prev1 = 0;
    int prev2 = 1;
    int result = 0;

    for(int i=2; i<=n; i++){
        result = prev2 + prev1;
        prev1 = prev2;
        prev2 = result;
    }
    return result;
}

int main(){
    int n = 5;
    cout << fibR(n) << endl;

    vector<int> dp(n+1,-1);
    cout << fibD(n,dp) << endl;

    cout << fibI(n) << endl;

    cout << fibIO(n) << endl;
}
