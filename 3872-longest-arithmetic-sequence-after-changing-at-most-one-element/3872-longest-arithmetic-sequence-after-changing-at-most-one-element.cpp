class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int>pref(n-1,1),suff(n-1,1);
        vector<int>pl(n-1,1),sl(n-1,1);
        sl[n-2]=nums[n-1]-nums[n-2];
        pl[0]=nums[1]-nums[0];
        for(int i=1;i<n-1;i++) {
            pl[i]=nums[i+1]-nums[i];
            if(pl[i]==pl[i-1]) pref[i]=pref[i-1]+1;
        }
        for(int i=n-3;i>=0;i--) {
            sl[i]=nums[i+1]-nums[i];
            if(sl[i]==sl[i+1]) suff[i]=suff[i+1]+1;
        }
        int ans=max(suff[1],pref[n-3])+2;
        for(int i=1;i<n-1;i++) {
            int left=(i>=2) ? pref[i-2] : 0;
            int right=(i+1<n-1) ? suff[i+1] : 0;
            ans=max(ans,left+2);
            ans=max(ans,right+2);
            int diff=nums[i+1]-nums[i-1];
            if(diff%2 == 0) {
                diff/=2;
                int a=3;
                if(i>=2 && pl[i-2]==diff) a+=left;
                if(i+1<n-1 && sl[i+1]==diff) a+=right;
                ans=max(ans,a);
            }
        }
        return ans;
    }
};