class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        int count=0;

        queue<pair<int,int>> q;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        } 

        while(!q.empty()){
            int sz=q.size();

            while(sz--){
                int i=q.front().first;
                int j=q.front().second;

                q.pop();

                vector<vector<int>> dir={{-1,0},{0,1},{1,0},{0,-1}};

                for(int k=0;k<4;k++){
                    int row=i+dir[k][0];
                    int col=j+dir[k][1];

                    if(row>=0 && col>=0 && row<m && col<n && grid[row][col]==1){
                        grid[row][col]=2;
                        q.push({row,col});
                    }
                }
            }
            count++;
        } 

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1) return -1;
            }
        }

        return (count==0)?0:count-1;
    }
};