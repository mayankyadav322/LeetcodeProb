class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int n = grid.size();
        int m = grid[0].size();
       
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 2 ){
                    q.push({i,j});
                   
                }
            }
        }
        int delrow[] = {0,-1,0,+1};
        int delcol[] = {1,0,-1,0};
        int count  = 0;
        while(!q.empty()){
            int size = q.size();
            bool flag = false;
            for(int j=0;j<size;j++){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
           for(int i=0;i<4;i++){
            int newr = row+delrow[i];
            int newc = col+delcol[i];
            if(newr >= 0 && newr < n && newc >= 0 && newc < m && grid[newr][newc] == 1){
                grid[newr][newc] = 2;
               
                q.push({newr,newc});
                flag = true;
            }
          }
            }
        if(flag) count++;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1) return -1;
            }
        }
        return count;
    }
};