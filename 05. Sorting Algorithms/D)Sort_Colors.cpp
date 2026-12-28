/*
Leetcode - 75
Approach:
1. Initialize three counters: count0, count1, and count2.
2. Traverse the array and count the occurrences of 0, 1, and 2.
3. Traverse the array again and place all 0s first, then 1s, and finally 2s.
4. Update the array in-place using an index variable.
Time Complexity (TC): - O(n) – Two traversals of the array.
Space Complexity (SC): - O(1) – Uses only three counters and one index variable.
*/
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int count0 = 0,count1 = 0,count2 = 0;
        int n = nums.size();
        
        //Count number of 0,1 and 2
        for(int i=0; i<n; i++){
            if(nums[i]==0){
                count0++;
            }else if(nums[i]==1){
                count1++;
            }else{
                count2++;
            }
        }
        
        //Place them in sorted order inplace
        int idx = 0;
        for(int i=0; i<count0; i++){
            nums[idx] = 0;
            idx++;
        }

        for(int i=0; i<count1; i++){
            nums[idx] = 1;
            idx++;
        }

        for(int i=0; i<count2; i++){
            nums[idx] = 2;
            idx++;
        }
    }
};
