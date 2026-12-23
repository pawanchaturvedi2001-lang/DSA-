class Solution {
public:
    bool validPalindrome(string s) {
        int  left = 0;
        int right = s.length() -1;
        while(left < right ) {
            if(s[left] != s[right]) {
                int l = left + 1;
                int r = right;
                while(l < r) {
                    if(s[l] != s[r]) {
                        break;
                    }
                    l++;
                    r--;
                }
                if(l >= r) {
                    return true;
                }
                l = left;
                r = right -1;
                while (l < r) {
                    if(s[l] != s[r]){
                        
                        return false;
                         }
                l++;
                r--;
            }
            return true;
           
        }
        left++;
        right--;
       
    }
    return true;
    }
    
};      
// logic When characters don't match, you get two chances:
//1. Skip the left character.
//2. Skip the right character.