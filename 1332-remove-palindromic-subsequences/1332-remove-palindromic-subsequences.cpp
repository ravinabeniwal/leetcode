class Solution {
public:
    int removePalindromeSub(string s) {
        string r=s;
        reverse(s.begin(),s.end());
        if(s==r)
        return 1;
        else
        return 2;

        
    }
};