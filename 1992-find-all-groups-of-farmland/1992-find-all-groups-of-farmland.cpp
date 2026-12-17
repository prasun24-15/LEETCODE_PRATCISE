class Solution {
public:
    int dx[4] = {0,0,-1,1};
    int dy[4] = {1,-1,0,0};
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] == 1 && visited[i][j] == false){
                    vector<int> temp;
                    temp.push_back(i);temp.push_back(j);
                    queue<pair<int,int>> q;
                    visited[i][j]= true;
                    q.push({i,j});
                    while(!q.empty()){
                        auto topi = q.front();
                        q.pop();
                        int x = topi.first;
                        int y = topi.second;
                        for(int dir=0;dir<4;dir++){
                            int nx = x + dx[dir];
                            int ny = y + dy[dir];
                            if(nx >= 0 && nx < n && ny >=0 && ny < m && land[nx][ny] == 1 && visited[nx][ny] == false){
                                visited[nx][ny] = true;
                                q.push({nx,ny});
                            } 
                        }
                        if(q.empty()){
                            temp.push_back(x);
                            temp.push_back(y);
                        }
                    }
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};