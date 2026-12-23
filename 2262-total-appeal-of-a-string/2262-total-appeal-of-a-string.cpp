class Solution {
public:
    long long appealSum(string s) {
        vector<int>v(26,-1);
        long long res=0;
        for(int i=0;i<s.size();i++)
        {
            char ch=s[i]-'a';
            int f=i-v[ch];
            int e=s.size()-i;
            res+=(1LL*f*e);
            v[ch]=i;

        }
        return res;
    }
};