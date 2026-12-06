class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size();int m = grid[0].size();
        queue< tuple<int,int,int> >q; vector<vector<int>>visited(n , vector<int>(m , INT_MAX));
        int rows[] ={ 0 , 0 , -1 , 1}; int cols[] = {1,-1,0,0}; // right , left , up , down
        // now we will figure out our emtry gates.
        for( int i=0; i<n; i++){
            for( int j=0; j<m; j++){
                // we will check whether it is possible to get entry to this cell.
                bool flag = 0;
                if( i == 0 && grid[i][j] & 1) flag = 1;
                else if( j==0 && grid[i][j] & 8) flag = 1;
                else if( i == n-1 && grid[i][j] & 4) flag = 1;
                else if( j == m-1 && grid[i][j] & 2) flag = 1;

                if( flag ){q.push({i,j,1}); visited[i][j] = 1;}}
        } 
        while(!q.empty()){
            auto [r,c,cost] = q.front();     q.pop();
            if(r==target[0] && c ==target[1]) return cost;
            for( int i=0; i<4; i++){
                int nr = rows[i] + r; int nc = cols[i] + c;
                if( nr < 0 || nc < 0 || nr >= n || nc >= m || visited[nr][nc] != INT_MAX) continue;
                bool flag = 0;
                if(i == 0 && grid[r][c] & 2 && grid[nr][nc] & 8) flag = 1;
                else if( i == 1 && grid[r][c]& 8 && grid[nr][nc] & 2) flag = 1;
                else if( i == 2 && grid[r][c] &1 && grid[nr][nc] & 4) flag = 1;
                else if( i == 3 && grid[r][c] & 4 && grid[nr][nc] & 1) flag = 1;

                if( flag){ q.push({nr , nc , cost+1}); visited[nr][nc] = cost+1;}
            }   
        }
        return -1;
    }
};