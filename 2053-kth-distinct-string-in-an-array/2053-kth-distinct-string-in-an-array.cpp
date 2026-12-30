class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        unordered_map<string,int>m;
        int c=1;
        for(int i=0;i<arr.size();i++)
        {
            m[arr[i]]++;
        }
        int j=0;
        for(int i=0;i<arr.size();i++)
        {
            if(m[arr[i]]==1)
            j++;
            if(j==k)
            return arr[i];
            else if(j==k && m[arr[j]]!=1)
            return ans;
            
        }
        return ans;
    }
};