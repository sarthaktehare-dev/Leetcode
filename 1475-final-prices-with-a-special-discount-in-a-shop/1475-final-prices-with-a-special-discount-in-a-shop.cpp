class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
         

         vector<int> ans(prices.size(), 0);
         stack<int> st;

    for(int i = prices.size()-1; i >= 0; i--){

  while(!st.empty() && prices[i] < prices[st.top()]){
         st.pop();
  }
    
       if(!st.empty()) {
            ans[i] = prices[i] - prices[st.top()];
        }
        else ans[i] = prices[i];

        st.push(i);
    }

         return ans;
    }
};