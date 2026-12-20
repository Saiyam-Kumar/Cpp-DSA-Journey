/*
Leetcode - 18
Approach: Sorting + Two Nested Loops + Two Pointers
- First, sort the array.
- Fix the first element using i and skip duplicates.
- Fix the second element using j and skip duplicates.
- Initialize k = j+1 and l = n-1.
- Calculate the sum of four elements using long long to avoid overflow.
- If sum is greater than target, decrement l.
- If sum is smaller than target, increment k.
- If sum equals target, store the quadruplet, move both pointers and skip duplicates.
TC: O(n^3)
SC: O(1)auxiliary space (excluding output and sorting space).
*/
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        
        //Fix the first element
        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]) continue; //Skip duplicate first element
            //Fix the second element
            for(int j=i+1; j<n; ){
                int k=j+1,l=n-1;
                while(k<l){ //Two pointers
                    long long sum = (long long)nums[i]+ (long long)nums[j]+ (long long)nums[k]+(long long)nums[l];
                    if(sum>target){
                        l--;
                    }else if(sum<target){
                        k++;
                    }else{
                        ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                        l--,k++;
                        while(k<l && nums[k]==nums[k-1]){ //Skip duplicate third element
                            k++;
                        }
                    }
                }
                    j++; //Skip duplicate second element
                    while(j<n && nums[j]==nums[j-1]){
                        j++;
                    }
            }
        }
        return ans; 
    }
};
