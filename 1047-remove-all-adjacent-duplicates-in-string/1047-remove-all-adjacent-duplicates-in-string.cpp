class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;
        string sts="";
        for(int i=0;i<s.size();i++)
        {
            bool flag=true;
            while(!st.empty() && st.top()==s[i])
            {
             st.pop();
             flag=false;
            }
            if(flag)
            st.push(s[i]);
        }
        while(!st.empty())
        {
            char c=st.top();
            st.pop();
            sts+=c;
        }

        reverse(sts.begin(),sts.end());
        return sts;
    }
};