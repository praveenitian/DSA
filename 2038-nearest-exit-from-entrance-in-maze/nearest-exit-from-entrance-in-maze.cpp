class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& en) {
        int m=maze.size();
        int n=maze[0].size();

        queue<pair<int,int>> q;
        q.push({en[0],en[1]});
        maze[en[0]][en[1]]='+';

        int count=0;

        while(!q.empty()){
            int sz=q.size();

            while(sz--){
                int i=q.front().first;
                int j=q.front().second;
                q.pop();

                vector<vector<int>> dir={{-1,0},{0,1},{1,0},{0,-1}};

                if((i!=en[0] || j!=en[1]) && (i==0 || j==0 || i==m-1 || j==n-1)) return count;

                for(int k=0;k<4;k++){
                    int row=i+dir[k][0];
                    int col=j+dir[k][1];

                    if(row>=0 && col>=0 && row<m && col<n && maze[row][col]!='+'){
                        q.push({row,col});
                        maze[row][col]='+';
                    }
                }
            }
            count++;
        }
        return -1;
    }
};