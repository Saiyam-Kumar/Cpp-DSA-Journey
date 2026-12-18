/*
Leetcode - 540
Approach - Apply Binary Search to find the single element in the sorted array.
Check if the middle element is different from both its neighbours.
If not, use the mid index (even/odd) to decide which half to search.
Keep eliminating half until the single element is found.
TC => O(logn) SC => O(n)
*/
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int st = 0,end = n-1;
        while(st<=end){
            int mid = st+(end-st)/2;
            if(n==1) return nums[0];
            if(mid == 0 && nums[0]!=nums[1]) return nums[0];
            if(mid == n-1 && nums[n-1]!=nums[n-2]) return nums[n-1];


            if(nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]){ //mid element is only single one
                return nums[mid];
            }else if(mid%2==0){ //even 
                if(nums[mid-1]==nums[mid]){
                    end = mid - 1;
                }else{
                    st = mid + 1;
                }
            }else{ //odd
                if(nums[mid-1]==nums[mid]){
                    st = mid + 1;
                }else{
                    end = mid - 1;
                }
            }
        }
        return -1;
        
    }
};
