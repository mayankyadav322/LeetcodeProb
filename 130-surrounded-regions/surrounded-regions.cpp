class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        queue<pair<int,int>> q;
        vector<vector<int>> vis(n, vector<int>(m, -1));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(i == 0 || i == n-1 || j == 0 || j == m-1) {
                    if(board[i][j] == 'O') {
                        q.push({i,j});
                        vis[i][j] = 1;
                    }
                }
            }
        }

        int delrow[] = {-1, 0, +1, 0};
        int delcol[] = {0, +1, 0, -1};

        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++) {
                int newr = row + delrow[i];
                int newc = col + delcol[i];

                if(newr >= 0 && newr < n && newc >= 0 && newc < m &&
                   board[newr][newc] == 'O' && vis[newr][newc] == -1) {
                    vis[newr][newc] = 1;
                    q.push({newr, newc});
                }
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(board[i][j] == 'O' && vis[i][j] == -1) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};