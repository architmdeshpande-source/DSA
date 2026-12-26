class Solution {
private:
    bool check(string& s1, string& s2){
        if(s1.length()!= s2.length()+1) return false;
        int first = 0, second = 0;
        while(first!= s1.size() && second!= s2.size()){
            if(s1[first] == s2[second]){
                first++;
                second++;
            }else{
                first++;
            }
        }
        return second == s2.size();
    }
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string& a, const string& b){
            return a.size() < b.size();
        });
        int n = words.size();
        vector<int> dp(n, 1);
        int maxi = 0;

        for(int i = 0; i<words.size(); i++){
            for(int j = 0; j<i; j++){
                if(check(words[i], words[j]) && dp[i]< 1 + dp[j]){
                    dp[i] = 1 + dp[j];
                }
            }
            if(dp[i]>maxi){
                maxi = dp[i];
            }
        }
        return maxi;
    }
};