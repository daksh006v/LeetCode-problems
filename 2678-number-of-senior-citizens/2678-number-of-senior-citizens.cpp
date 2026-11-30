class Solution {
public:
    int countSeniors(vector<string>& details) {
        int ans = 0;
    
        for(string s: details){
            
            int smtg = stoi(s.substr(11,2));

            if(smtg > 60){
                ans++;
            }
        }

        return ans;
    }
};