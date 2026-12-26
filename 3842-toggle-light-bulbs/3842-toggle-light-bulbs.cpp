class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>m;
        for(auto i : bulbs) m[i]++;
        for(auto i : m) if(i.second&1) ans.push_back(i.first);
        sort(ans.begin(),ans.end());
        return ans;
    }
};