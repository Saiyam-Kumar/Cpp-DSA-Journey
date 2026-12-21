/*
Approach (Two Pointers)
- Initialize two pointers: st = 0 and end = n-1.
- Move the st pointer forward if the current character is not alphanumeric.
- Move the end pointer backward if the current character is not alphanumeric.
- Compare both characters after converting them to lowercase using tolower().
- If characters don't match, return false.
- If all characters match, return true.
Time	O(n)	Each pointer traverses the string at most once.
Space	O(1)	No extra string or data structure is used.
*/
class Solution {
public:
    bool isAlphanumeric(char ch){
        if((ch>='0' && ch<='9') || (tolower(ch)>='a' && tolower(ch)<='z')){
            return true;
        }
        return false;
    }
    bool isPalindrome(string s) {
        int st = 0;
        int end = s.length()-1;
        while(st<end){
            if(!isAlphanumeric(s[st])){
                st++;
                continue;
            }
            if(!isAlphanumeric(s[end])){
                end--;
                continue;
            }
            if(tolower(s[st])!=tolower(s[end])){
                return false;
            }
            st++;
            end--;
        }
           
        return true;
    }
};
