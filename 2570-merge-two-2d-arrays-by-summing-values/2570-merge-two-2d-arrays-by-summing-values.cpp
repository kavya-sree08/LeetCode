class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        map<int,int>m;
        for(int i=0;i<nums1.size();i++)
        {
            if(m.find(nums1[i][0])!=m.end())
            {
              int v=m[nums1[i][0]];
              //m.erase(nums1[i][0]);
              m[nums1[i][0]]=(v+nums1[i][1]);
            }
            else{
                m[nums1[i][0]]=nums1[i][1];
            }
        }
        for(int i=0;i<nums2.size();i++)
        {
            if(m.find(nums2[i][0])!=m.end())
            {
              int v=m[nums2[i][0]];
             // m.erase(nums2[i][0]);
              m[nums2[i][0]]=(v+nums2[i][1]);
            }
            else{
                m[nums2[i][0]]=nums2[i][1];
            }
        }
        vector<vector<int>>ans(m.size(),vector<int>(2));
        int j=0;
        for(auto i:m)
        {
         ans[j][0]=(i.first);
         ans[j][1]=(i.second);
         j++;
        }
        return ans;
    }
};