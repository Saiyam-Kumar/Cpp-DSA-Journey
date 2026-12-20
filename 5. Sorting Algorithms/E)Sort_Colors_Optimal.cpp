/*
Leetcode - 75
Dutch National Flag Algorithm (3 Pointers).
Approach:
1. Initialize three pointers:
   - low = 0 (position for 0)
   - mid = 0 (current element)
   - high = n-1 (position for 2)
2. If nums[mid] == 0, swap nums[low] and nums[mid], increment both low and mid.
3. If nums[mid] == 1, increment mid.
4. If nums[mid] == 2, swap nums[mid] and nums[high], decrement high.
5. Repeat while mid <= high.
Time Complexity (TC):- O(n) – Single traversal.
Space Complexity (SC):- O(1) – In-place sorting.
*/
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        
        int low = 0; //Low means pos for 0
        int mid = 0; //Mid means curr
        int high = n-1; //High means pos for 2

        while(mid <= high){
            if(nums[mid] == 0){
                swap(nums[low],nums[mid]);
                low++,mid++;
            }else if(nums[mid]==1){
                mid++;
            }else{
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};
