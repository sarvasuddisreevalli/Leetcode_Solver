bool isPrefixString(char* s, char** words, int wordsSize) {
    int k=0,l=strlen(s);
    for(int j=0;j<wordsSize;j++){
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