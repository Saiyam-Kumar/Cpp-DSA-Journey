/*
Leetcode - 704
Time Complexity - O(log n)
Divides in the half and it works on sorted array only
*/
class Solution {
public:
    int search(vector<int>& nums, int target) {
        //We need to divide the array in two parts and find the target element
        int n = nums.size();

        int st = 0,end = n-1;
        while(st <= end){
            int mid = st + (end-st)/2; //Prevent integer overflow
            if(target==nums[mid]){
                return mid;
            }else if(target>nums[mid]){
                st = mid + 1;
            }else{
                end = mid -1;
            }
        }
        return -1;
    }
};
