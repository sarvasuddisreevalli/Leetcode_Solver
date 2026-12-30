class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            int f=0;
            for(int j=0;j<arr.size();j++){
                if(arr[j]==arr[i])f++;
            }
            if(f==1)cnt++;
            if(cnt==k)return arr[i];
        }
        return "";
    }
};