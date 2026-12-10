class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++)
            mp[nums[i]] = i;
        for(int i = 0; i < operations.size(); i++){
            int oldnum = operations[i][0];
            int newnum = operations[i][1];
            int index = mp[oldnum];
            nums[index] = newnum;
            mp.erase(oldnum);
            mp[newnum] = index;
        }
        return nums;
    }
};