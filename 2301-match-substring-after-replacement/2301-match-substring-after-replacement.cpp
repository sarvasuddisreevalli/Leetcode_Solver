class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char,set<char>>m;
        for(auto i : mappings) m[i[1]].insert(i[0]);
        for(int i=0;i+sub.size()<=s.size();i++) {
            int idx=0;
            for(int j=i;j<i+sub.size();j++) {
                if(sub[idx]==s[j]) idx++;
                else if(m[s[j]].count(sub[idx])>0) idx++;
            }
            if(idx==sub.size()) return true;
        }
        return false;
    }
};