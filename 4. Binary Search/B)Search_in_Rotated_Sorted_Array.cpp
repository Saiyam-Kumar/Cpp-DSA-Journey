/*
Leetcode 33
Approach: We use Binary Search to search for the target in the rotated sorted array. 
First, calculate the middle index and check if the target is found. 
Otherwise, identify which half (left or right) is sorted. 
Then check whether the target lies within the sorted half. 
If it does, search in that half; otherwise, search in the other half.
Repeat this process until the target is found or the search space becomes empty.

Time Complexity: O(log n)
Space Complexity: O(1)
*/
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int st = 0,end = n-1;
        while(st <= end){
            int mid = st + (end-st)/2;

            if(nums[mid] == target){
                return mid;
            }else if(nums[st] <= nums[mid]){ // Check if the LEFT HALF is sorted
                // Check if target lies inside the sorted left half
                if(nums[st] <= target && target <=nums[mid]){
                    end = mid - 1;  
                }else{
                    st = mid + 1; 
                }
            }else{ //nums[st] > nums[mid] Otherwise, the RIGHT HALF is sorted
                // Check if target lies inside the sorted right half
                if(nums[mid] <= target && target <= nums[end]){
                    st = mid + 1;
                }else{
                    end = mid -1;
                }
            }
        }
        return -1;
    }
};
