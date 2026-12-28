class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        
        vector<long long> ans;
      
      stack<long long> st;

      for(int i = arr.size()-1; i >= 0; i--){
        st.push(arr[i]);
      }

        for(int i = 1; i <= arr.size() + k ; i++){
           if(!st.empty() && i == st.top()){
              st.pop();
           }
           else ans.push_back(i);
        }

        
        
        return ans[k-1];
    }
};