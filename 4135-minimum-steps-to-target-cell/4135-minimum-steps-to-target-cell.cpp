class Solution {
public:
// 0 -> up
//1-> right
//2-> down
// 3-> left
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        queue< tuple<int,int,int> >q;
        int n = grid.size(); int m = grid[0].size();
        vector< vector<int>> visited( n , vector<int>( m ,INT_MAX));
        for( int i = 0; i<grid.size(); i++){
            for( int j = 0; j<grid[0].size(); j++){
               if( i == 0){
                if( grid[i][j] & 1) {q.push({i,j,1}); visited[i][j] = 1;}
               }
               if(j==0){
                // it shold be open on the left side
                if(grid[i][j] & 8 ) {q.push({i,j,1}); visited[i][j] = 1;}
               }
               if( i==n-1){
                if(grid[i][j] & 4) {q.push({i,j,1}); visited[i][j] = 1;}
               }
               if(j==m-1){
                    if(grid[i][j] & 2) {q.push({i,j,1}); visited[i][j] = 1;}
               }
               
            }
        }
        // 0-> right , 1->left , 2-> down , 3->up
        int rows[]= {0 , 0 , 1 , -1};
        int cols[] = {1 , -1 , 0 , 0};
        while(!q.empty()){
            auto [r , c , cost] = q.front();
            q.pop();

            if( r == target[0] && c == target[1]) return cost;
            // if(visited[r][c] <= cost) continue;
        
            for( int i = 0; i<4; i++){
                // i will check from this cell to where i can reach and whether it will let me in or not.
                int nr = rows[i] + r;
                int nc = cols[i] + c;
                if( nr < 0 || nc < 0 || nr >= n || nc >= m)continue;
                if( visited[nr][nc] != INT_MAX) continue;
                bool flag = 0;
                if( i == 0 && grid[r][c] &2 && grid[nr][nc] & 8) {
                   { q.push({nr , nc , cost+1}); flag = 1;}
                    }
                if( i == 1 && grid[r][c]& 8 && grid[nr][nc] & 2)  
                   { q.push({nr , nc , cost+1}); flag = 1;}
                    
                if( i == 2 && grid[r][c]& 4 && grid[nr][nc] & 1)  
                   { q.push({nr , nc , cost+1}); flag = 1;}
                    
                if( i == 3 && grid[r][c]& 1 &&  grid[nr][nc] & 4) 
                   { q.push({nr , nc , cost+1}); flag = 1;}

                if( flag ) visited[nr][nc] = cost + 1;
                    
            }
        }
        return -1;
    }
};