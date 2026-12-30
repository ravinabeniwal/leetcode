class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int m=queries.size();
        vector<int >q(m,0);
          int sum=0;
        for(int i=0;i<n;i++){
          
             sum+=nums[i];
            for(int j=0;j<m;j++){
            
             if(sum<=queries[j])
              q[j]=(i+1); 
             
        
            
        }}
        return q;
            }
};