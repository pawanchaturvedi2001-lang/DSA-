class Solution {
public:
    bool isAnagram(string s, string t) { 
    if(s.length() !=  t.length())
    return false;
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    if(s==t) {
        return true;
    }
    else{
        return  false;
    }
    }
};    


    // An Anagram means two words or strings contain exactly the same characters with the same frequency, but their order is different.