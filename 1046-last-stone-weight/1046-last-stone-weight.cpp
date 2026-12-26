class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>q;
        for(int i=0;i<stones.size();i++){
            q.push(stones[i]);
        }
        
        while(q.size()>1){
            int wight=q.top();
            q.pop();
            wight-=q.top();
            q.pop();
            if(wight)
            q.push(wight);

        }    
        return q.empty()? 0: q.top();
    }
};