/*
Leetcode - 11
TC - O(N)
SC - O(1)
Find the maxarea using two pointers
*/
class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i = 0,j = n-1;
        int maxarea = 0;

        //Use two pointer approach
        while(i<j){
            int h = min(height[i],height[j]);
            int w = j-i;
            int area = h * w;
            
            maxarea = max(maxarea,area);

            if(height[i],height[j]){
                i++;
            }else{
                j++;
            }
        }
        return maxarea;
    }
};
