class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]=i;
        }
        for(auto it:operations)
        {
            auto ti=m.find(it[0]);
            int index=ti->second;
            m.erase(ti);
            m[it[1]]=index;
        }
        for(auto it:m)
        {
            nums[it.second]=it.first;
        }
        return nums;
    }
};