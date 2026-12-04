class Solution {
private:
constexpr static int dx[4]={-1,1,0,0};

constexpr static int dy[4]={0,0,-1,1};

void bfs(vector<vector<int>>& image, int sr, int sc, int color)
{
int m=image.size();
int n=image[0].size();
int oldColor=image[sr][sc];
queue<pair<int,int>>q;
q.push({sr,sc});
//to mark it visited we change its color
image[sr][sc]=color;

while(!q.empty())
{
    auto[r,c]=q.front();
    q.pop();

for(int i=0 ;i<4;i++)
{
    int newR=r+dx[i];
    int newC=c+dy[i]; 

    if(newR>=0 && newR<m && newC>=0 && newC<n && image[newR][newC]==oldColor)
    {   image[newR][newC]=color;
        q.push({newR,newC});
        //image make it visited in place
        //and we push here to make it visited, no visiting again;
    }
}
//if i am on a cell check 

}
}
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {     
     //change but adjacent should be of same color(number)
     int m=image.size();
     int n=image.size();
     vector<vector<int>>res;
     //no i need to be present or start at the sr,sc

    //need to check sr and sc are smalle
    if(sr <0 && sr>=m && sc<0 && sc>=n)
    {
        return res;
    }
    if(color==image[sr][sc])
    {
        return image;
    }
    //what i need to do is travel from here to the other
    //and condtions visiting cells 
    //would be using bfs
    //in place change image no need for visited array
    bfs(image,sr,sc,color);
    return image;
    }
};