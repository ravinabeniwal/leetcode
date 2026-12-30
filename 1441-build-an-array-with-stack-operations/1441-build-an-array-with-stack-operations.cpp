class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
      vector<string>st;
      int j=0;
      for(int i=1;i<=n;i++){
        st.push_back("Push");
        if(i==target[j]){
        j++;}
        else{
          st.push_back("Pop");}
          if(j==target.size()){
          break;}
      }  
      return st;
    }
};