class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
           int index=m[operations[i][0]];
           m.erase(operations[i][0]);
           m[operations[i][1]]=index;
        }
       vector<int>ans(nums.size());
       for(auto i:m)
       {
        
        ans[i.second]=i.first;
       }
       return ans;
    }
};