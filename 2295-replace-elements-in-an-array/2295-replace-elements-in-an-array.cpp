class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int , int> mp;
        
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }
    
        for(auto it : operations){
          int idx = mp[it[0]];
            nums[idx] = it[1];
            mp[nums[idx]] = idx;
        }
        return nums;
    }
};