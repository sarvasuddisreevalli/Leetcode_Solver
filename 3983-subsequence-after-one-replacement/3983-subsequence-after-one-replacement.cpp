class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        vector<int>a(t.size()+1),b(t.size());
        int i=0,j=0;
        while(i<s.size() && j<t.size()) {
            if(s[i]==t[j]) {
                a[j+1]=a[j]+1;
                i++;
            }
            else a[j+1]=a[j];
            j++;
        }
        while(j<t.size()) {
            a[j+1]=a[j];
            j++;
        }
        //
        i=s.size()-1,j=t.size()-1;
        while(i>=0 && j>=0) {
            if(s[i]==t[j]) {
                if(j<t.size()-1) b[j]=b[j+1]+1;
                else b[j]=1;
                i--;
            }
            else if(j<t.size()-1) b[j]=b[j+1];
            j--;
        }
        while(j>=0) {
            if(j<t.size()-1) b[j]=b[j+1];
            j--;
        }
        if(b[0]==s.size()) return 1;
        b.push_back(0);
        for(int i=1;i<=t.size();i++) {
            if(a[i-1]+b[i]+1==s.size()) return 1;
        }
        return 0;
    }
};