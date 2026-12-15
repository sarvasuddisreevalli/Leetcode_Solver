class LUPrefix {
public:
    int p=0;
    map<int,int>m;
    LUPrefix(int n) { 
    }
    
    void upload(int video) {
        m[video]++;
        while(m[p+1]>0) p++;
    }
    
    int longest() {
        return p;
    }
};

/**
 * Your LUPrefix object will be instantiated and called as such:
 * LUPrefix* obj = new LUPrefix(n);
 * obj->upload(video);
 * int param_2 = obj->longest();
 */