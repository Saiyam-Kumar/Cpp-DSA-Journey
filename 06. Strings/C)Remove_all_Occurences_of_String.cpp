/*
Approach
- Use a while loop to repeatedly check whether part exists inside string s.
- Use s.find(part) to find the starting index of the first occurrence of part.
- If found, remove that occurrence using s.erase().
- Repeat this process because removing a substring can create new occurrences.
- When no occurrence is left, return the updated string.
Time	O(n^2)worst case (for fixed-size part)
Space	O(n)
*/
class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.length()>0 && s.find(part) < s.length()){
            s.erase(s.find(part),part.length());
        }
        return s;
    }
};
