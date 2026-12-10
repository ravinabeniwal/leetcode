class Solution {
public:
    vector<int> findErrorNums(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;

        sort(arr.begin(), arr.end());

        for(int i = 0; i < n; i++) {
            if(i > 0 && arr[i] == arr[i-1]) {
                ans.push_back(arr[i]);
            }
        }

        for(int i = 1; i <= n; i++) {
            if(find(arr.begin(), arr.end(), i) == arr.end()) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};