class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<pair<int,int>>>a(land.size(),vector<pair<int,int>>(land[0].size()));
        vector<vector<int>>ans;
        for(int i=0;i<land.size();i++) {
            for(int j=0;j<land[0].size();j++) {
                if(land[i][j]==0) continue;
                // filling a
                if(i>0 && land[i-1][j]==1) a[i][j]=a[i-1][j];
                else if(j>0 && land[i][j-1]==1) a[i][j]=a[i][j-1];
                else a[i][j]={i,j};
                // filling ans
                if(i<land.size()-1 && land[i+1][j]==1) continue;
                else if(j<land[0].size()-1 && land[i][j+1]==1) continue;
                else ans.push_back({a[i][j].first,a[i][j].second,i,j});
            }
        }
        return ans;
    }
};