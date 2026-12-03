class Solution { 
 public: 
   bool detectCapitalUse(string word) {
    int upper = 0; 
    int lower = 0; 
    for(char ch: word) {
        if (isupper(ch))
          upper++;
          else 
            lower++;
    }
     if (upper == word.size() || lower == word.size()) 
        return true;
        if(isupper(word[0]) && lower == word.size() -1)
        return true; 


        return false;
   }
};