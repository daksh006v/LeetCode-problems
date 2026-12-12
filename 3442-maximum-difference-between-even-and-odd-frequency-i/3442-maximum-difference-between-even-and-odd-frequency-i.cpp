class Solution {
public:
    int maxDifference(string s) {
        unordered_map<char,int> freq;
        int maxi = 0;
        int mini = INT_MAX;

        for(char c : s){
            freq[c]++;
        }

        for(auto [ch, count] : freq){
            if(count % 2 == 1){
                maxi = max(maxi,count);
            } else {
                mini = min(mini,count);
            }
        }

        return maxi - mini;
    }
};