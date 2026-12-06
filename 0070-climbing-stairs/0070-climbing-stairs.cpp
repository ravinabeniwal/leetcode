class Solution {
public:
    int climbStairs(int n) {
        if(n<=1) return 1;
        int f=1,s=1;
        int sum=0;
        for(int i=2;i<=n;i++){
            sum=f+s;
            f=s;
            s=sum;
        }
        return s;
    }
};