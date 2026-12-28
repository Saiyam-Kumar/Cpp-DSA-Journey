/*
3sum - Leetcode - 15
Approach: Sorting + Two Pointers
- First, sort the array.
- Run a loop with i and skip duplicate elements.
- Initialize j = i+1 and k = n-1.
- Calculate sum = nums[i] + nums[j] + nums[k].
- If sum is less than 0, increment j.
- If sum is greater than 0, decrement k.
- If sum is 0, store the triplet, move both pointers and skip duplicates.
TC: O(n^2)
SC: O(1) auxiliary space (excluding output and sorting space).
*/
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;

        sort(nums.begin(),nums.end());

        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1,k=n-1;
            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum<0){
                    j++;
                }else if(sum>0){
                    k--;
                }else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++,k--;
                    while(j<k && nums[j]==nums[j-1]){
                        j++;
                    }
                }
            }
        }
        return ans;
    }
};
