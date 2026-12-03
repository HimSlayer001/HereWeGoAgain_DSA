class Solution {
private:
static constexpr int dx[4]={0,0,1,-1};
static constexpr int dy[4]={-1,1,0,0};
public:

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
    int n=heights.size();
    
    int m=heights[0].size();
    vector<vector<int>>res;
    //-1,1,0,0 
    //need the water to go back into the ocean
    //find cells where water can flow to both the ocean;
    //steps to back
    vector<vector<bool>>pac(n,vector<bool>(m,false));
    vector<vector<bool>>atl(n,vector<bool>(m,false));
    
    //2 bfs towards above sides and one on the other signed
    queue<pair<int,int>>pacQ,atlQ;
            for (int c = 0; c < m; c++) {
            pacQ.push({0, c});
            pac[0][c] = true;

            atlQ.push({n - 1, c});
            atl[n - 1][c] = true;
        }

        for (int r = 0; r < n; r++) {
            pacQ.push({r, 0});
            pac[r][0] = true;

            atlQ.push({r, m - 1});
            atl[r][m - 1] = true;
        }
    for(int c=0; c<m; c++)
    {
        pacQ.push({0,c});
        atlQ.push({n-1,c});
    }

    for(int r=0; r<n; r++)
    {
        pacQ.push({r,0});
        atlQ.push({r,m-1});
    }
 //we have filled the queues with multisource and what we want is the r,c of palces from //where it can go
while(!pacQ.empty())
{
auto node =pacQ.front();
pacQ.pop();

int x=node.first;
int y=node.second;



for(int i=0 ; i<4;i++)
{
int newX=x+dx[i];
int newY=y+dy[i];
//so we have this new indexes with us. what we need to do?
//we need to condition them before pushing them inside
//need to check the boundaries of these and 
if(newX>=0 && newY>=0 && newX<n && newY<m )
{
    if(heights[x][y]<=heights[newX][newY] && !pac[newX][newY])
    {
        pacQ.push({newX,newY});
        pac[newX][newY]=true;
    }
}
}
}

while(!atlQ.empty())
{
    auto node =atlQ.front();
atlQ.pop();

int x=node.first;
int y=node.second;


for(int i=0 ; i<4;i++)
{
int newX=x+dx[i];
int newY=y+dy[i];
//so we have this new indexes with us. what we need to do?
//we need to condition them before pushing them inside
//need to check the boundaries of these and 
if(newX>=0 && newY>=0 && newX<n && newY<m )
{
    if(heights[x][y]<=heights[newX][newY] && !atl[newX][newY])
    {

        atlQ.push({newX,newY});
        atl[newX][newY]=true;
    }
}
}
}
for(int i=0 ; i<n; i++)
{
    for(int j=0; j<m;j++)
    {
        if(atl[i][j] && pac[i][j])
        {
            res.push_back({i,j});
        }
    }
}
    return res;
    }
};
