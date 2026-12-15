class Solution {
public:
    void dfs(int i,int j,vector<vector<int>> &land, vector<vector<int>> &visit){
        visit[i][j]=1;
        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};

        for(int k=0;k<4;k++){
            int r=i+dr[k];
            int c=j+dc[k];
            if(r<land.size() && r>=0 && c>=0 && c<land[0].size() && land[r][c]==1 && visit[r][c]==0){
                dfs(r,c,land,visit);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(),m=land[0].size();
        vector<vector<int>> visit(n,vector<int>(m,0));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && visit[i][j]==0){
                    visit[i][j]=1;
                    vector<int> v;
                    v.push_back(i);
                    v.push_back(j);
                    dfs(i,j,land,visit);
                    int r=i,c=j;
                    while(r<n && land[r][c]==1) r++;
                    r--;
                    while(c<m && land[r][c]==1) c++;
                    v.push_back(r);
                    v.push_back(c-1);
                    ans.push_back(v);
                }
            }
        }
        return ans;
    }
};