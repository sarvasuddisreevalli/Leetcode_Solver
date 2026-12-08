class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),res=0;
        vector<long long>a(n),b(n);
        long long sum=0,ans=INT_MAX;
        for(int i=0;i<n;i++) {
            sum+=nums[i];
            a[i]=sum;
        }
        sum=0;
        for(int i=n-1;i>=0;i--) {
            b[i]=sum;
            sum+=nums[i];
        }
        for(int i=0;i<n-1;i++) {
            if(ans>min(ans,abs(a[i]/(i+1)-b[i]/(n-i-1)))) {
                ans=min(ans,abs(a[i]/(i+1)-b[i]/(n-i-1)));
                res=i;
            }
        }
        if(ans>sum/n) {
            res=n-1;
        }
        return res;
    }
};