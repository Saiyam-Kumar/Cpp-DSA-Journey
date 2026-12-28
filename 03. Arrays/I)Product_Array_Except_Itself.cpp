/*
TC=> O(N)
SC=> O(N)
Leetcode - 238
*/
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);

        //Caluclate the prefix numltiply for each element
        for(int i=1; i<n; i++){
            prefix[i] = prefix[i-1] * nums[i-1];
        }

        //Caluclate the prefix numltiply for each element
        for(int i=n-2; i>=0; i--){
            suffix[i] = suffix[i+1] * nums[i+1];
        }

        //Calcuate the answer using prefix and suffix
        for(int i=0; i<n; i++){
            ans[i] = prefix[i] * suffix[i];
        }
        return ans;
    }
};
