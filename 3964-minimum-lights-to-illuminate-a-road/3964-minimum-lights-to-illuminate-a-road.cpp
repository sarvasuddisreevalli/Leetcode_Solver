class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>a(n);
        int prev=0;
        for(int i=0;i<n;i++) {
            if(lights[i]>0) {
                a[i]=1;
                prev=max(prev-1,lights[i]);
            }
            else if(prev>0) {
                a[i]=1;
                lights[i]=1;
                prev--;
            }
            else prev--;
        }
        //
        prev=0;
        for(int i=n-1;i>=0;i--) {
            if(lights[i]>0) {
                a[i]=1;
                prev=max(prev-1,lights[i]);
            }
            else if(prev>0) {
                a[i]=1;
                lights[i]=1;
                prev--;
            }
            else prev--;
        }
        int ans=0;
        // for(auto i : a) cout<<i<<' ';
        int i=0;
        while(i<n) {
            if(a[i]==0){
                if(i<n-1 && a[i+1]==0) i+=3;
                else if(i<n-1 && a[i+1]==1) i+=2;
                else i++;
                ans++;
            }
            else i++;
        }
        return ans;
    }
};