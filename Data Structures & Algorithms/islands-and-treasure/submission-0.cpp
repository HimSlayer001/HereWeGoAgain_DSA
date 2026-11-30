#define INF 2147483647
class Solution {
private:
   static constexpr int dx[4]={1,-1,0,0};

 static constexpr int dy[4]={0,0,-1,1};
public:

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        queue<pair<int,int>>q;

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m;j++)
            {   //check at treasure and not the land dist
                if(grid[i][j]==0)
                q.push({i,j});
            }
        }

        while(!q.empty())
        {
            int n=q.size();

        
                auto top=q.front();
                q.pop();
                int l=top.first;
                int s=top.second;
                for(int i=0; i<4;i++)
                {
                    int x=dx[i]+l;
                    int y=dy[i]+s;

                    if(x>=0 && y>=0 && x<grid.size() && y<grid[0].size())
                    {
                        if(grid[x][y]!=INF){
                       
                            continue;
                        }
                        else
                        {
                            grid[x][y]=1+grid[l][s];
                        }
q.push({x,y});
                    }
                
                {
                    
                }
            }
        }
    }
};
