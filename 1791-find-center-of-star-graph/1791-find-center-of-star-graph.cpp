class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
         
         int ans = 0;
         vector<int> temp;

         for(int i = 0; i < edges.size(); i++){
            for(int j = 0; j < edges[0].size(); j++){
                temp.push_back(edges[i][j]);
            }
         }
         unordered_map<int, int> mp;
         for(int i : temp) mp[i]++;

         for(auto it : mp){
            if(it.second == edges.size())
            ans = it.first;
         }
         return ans;
    }
};