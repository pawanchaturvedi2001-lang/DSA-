class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101, 0);
        for(int bulb : bulbs) {
            ans[bulb] = 1 - ans[bulb];
        }
        vector<int> result;
        for(int i = 0; i <= 100; i++) {
            if(ans[i] == 1) {
                result.push_back(i);
            }
        }
        return result;
          }
};