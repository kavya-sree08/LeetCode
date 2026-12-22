class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        for(int i=0;i<s.size();i++)
        {
            m[s[i]]++;
        }
       int st=m.size()-k;
       int ans=0;
       vector<int>v;
       for(auto i:m)
       {
        v.push_back(i.second);
       }
       sort(v.begin(),v.end());
       for(int i=0;i<st;i++)
       {
        ans+=v[i];
       }
       return ans;
    }
};