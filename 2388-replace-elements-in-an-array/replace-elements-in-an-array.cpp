class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int>mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
       
        }
         for (auto &op : operations) {
            int from = op[0];
            int to = op[1];

            int idx = mp[from];

            nums[idx] = to;

            mp.erase(from);
            mp[to] = idx;
        }
        
        return nums;
    }
};