class Solution {
public:

    string belowTwenty[20] = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten",
        "Eleven", "Twelve", "Thirteen", "Fourteen",
        "Fifteen", "Sixteen", "Seventeen", "Eighteen",
        "Nineteen"
    };
  string tens[10] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };
   string convert(int num) {
    if (num == 0) {
            return "";
        }
       if (num < 20) {
            return belowTwenty[num] + " ";
        }

        if (num < 100) {
            return tens[num / 10] + " " + convert(num % 10);
        }
      return belowTwenty[num / 100] + " Hundred " + convert(num % 100);
    }
  string numberToWords(int num) {
   if (num == 0) {
            return "Zero";
        }
         string ans = "";
         if (num >= 1000000000) {
            ans += convert(num / 1000000000) + "Billion ";
            num %= 1000000000;
        }
          if (num >= 1000000) {
            ans += convert(num / 1000000) + "Million ";
            num %= 1000000;
        }
     if (num >= 1000) {
            ans += convert(num / 1000) + "Thousand ";
            num %= 1000;
        }
      if (num > 0) {
            ans += convert(num);
        }
      while (!ans.empty() && ans.back() == ' ') {
            ans.pop_back();
        }
       return ans;
    }
};