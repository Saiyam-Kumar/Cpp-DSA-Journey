/*
Leetcode - 852
TC => O(logn) and SC => O(1)
*/
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& nums) {
        int n = nums.size();

        //Start from 1 and n-2 to prevent out of bound access
        int st = 1,end = n-2;
        
        while(st <= end){
            int mid = st + (end-st)/2;
            if(nums[mid-1]<nums[mid] && nums[mid]>nums[mid+1]){
                return mid;
            }
            else if(nums[mid]<nums[mid+1]){
                st = mid + 1;
            }else{
                end = mid - 1;
            }
        }
        return -1;
    }
};
