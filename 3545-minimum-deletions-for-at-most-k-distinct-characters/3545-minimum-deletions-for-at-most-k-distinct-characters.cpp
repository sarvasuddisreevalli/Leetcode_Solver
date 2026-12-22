class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>m;
        for(auto i : s) m[i]++;
        vector<int>a;
        for(auto i : m) if(i.second>0) a.push_back(i.second);
        sort(a.rbegin(),a.rend());
        if(a.size()<=k) return 0;
        int cnt=0;
        for(int i=k;i<a.size();i++) cnt+=a[i];
        return cnt;
    }
};