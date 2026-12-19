class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    int k=0,l=s.size();
    for(int j=0;j<words.size();j++){
        if(k==l)return true;
        for(int i=0;words[j][i]!='\0';i++){
            if(words[j][i]==s[k]) k++;
            else return false;
        }
        if(k>l)return true;
    }
    if(k<l)return false;
    return true;
    }
};