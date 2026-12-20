/*
Leetcode - 88
Approach:
- Use three pointers: i = m-1, j = n-1, k = m+n-1.
- Compare elements from the end of both arrays.
- Place the larger element at nums1[k] and decrement the respective pointer.
- Copy remaining elements of nums2 into nums1.
TC: O(m+n)
SC: O(1) (in-place).
*/
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m-1;
        int j = n-1;
        int k = m+n-1;

        while(i >= 0 && j >= 0){
            if(nums1[i] > nums2[j]){
                nums1[k] = nums1[i];
                i--;
            }
            else{
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }
        while(j >= 0){ //remaining elements if left in nums2
            nums1[k] = nums2[j];
            j--;
            k--;
        }
    }
};
