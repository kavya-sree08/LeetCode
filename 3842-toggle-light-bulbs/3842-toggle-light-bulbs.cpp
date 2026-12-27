class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    map<int,int>v;
      for(int i=0;i<bulbs.size();i++)
      {
        v[bulbs[i]]++;
      }  
      vector<int>m;
      for(auto i:v)
      {
        if((i.second)%2!=0)
        m.push_back(i.first);
      }
      sort(m.begin(),m.end());
      return m;
    }

};