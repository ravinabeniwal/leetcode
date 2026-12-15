class Solution {
public:
bool solve(string &s, int i, unordered_set<string>& dict, vector<int>& dp){
    if(i==s.size())
    return true;
    if(dp[i]!=-1)
    return dp[i];
    for(int j=i;j<s.size();j++){
        string word=s.substr(i,j-i+1);

    if(dict.count(word)){
        if(solve(s,j+1,dict,dp))
        return dp[i]=1;
    }

}
return dp[i]=0;
}
    bool wordBreak(string s, vector<string>& wordDict) {
         unordered_set<string> dict(wordDict.begin(), wordDict.end());
         vector<int> dp(s.size(), -1);
        
        return solve(s,0,dict,dp);
    }
};