class Solution {
public:
int solve(string &s, int i, unordered_set<string> &dict, vector<int>&dp){
    if(i==s.size())
    return 0;
    if(dp[i]!=-1)
    return dp[i];
    int ans = 1 + solve(s, i+1, dict, dp);
    for(int j=i;j<s.size();j++){
        string word=s.substr(i,j-i+1);
        if(dict.count(word)){
            ans = min(ans, solve(s, j+1, dict, dp));
        }
    }
    return dp[i]=ans;
}
    int minExtraChar(string s, vector<string>& wordDict) {
          unordered_set<string> dict(wordDict.begin(), wordDict.end());

        vector<int> dp(s.size(), -1);

        return solve(s, 0, dict, dp);
    }
};