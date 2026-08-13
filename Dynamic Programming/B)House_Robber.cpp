/*
Leetcode -> 198 House Robber
TC -> O(n) and SC -> O(n) and can optimize the space by using the variables on the place of vector
*/
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n,0); //Intialize the dp vector

        if(n==1){
            return nums[0];
        }
        
        dp[0] = nums[0]; //If only one element then we return that as it will be the max
        dp[1] = max(nums[0],nums[1]); // Two elemnents check the max of them

        for(int i=2; i<n; i++){ //Iterative Loop
            dp[i] = max(dp[i-2]+nums[i],dp[i-1]); //Storing the maxCost in the dp array
        }
        return dp[n-1]; 
    }
};
