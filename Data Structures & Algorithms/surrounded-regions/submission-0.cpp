class Solution {
private:
constexpr static int dx[4]={0,0,1,-1};

constexpr static int dy[4]={1,-1,0,0};
private:
//what this mean 
//return a 2d graph starting from 0 and see if the 0 touches any other boundary
void dfs(vector<vector<char>>& board,int i,int j)
{
    //dfs is what we have here
    //first thing is to process what we have as of now and make it visited such that we don;t run over it again
    board[i][j]='#';
    //we made it visited in place only
//THIS means we have processed it
    //so whenever we loop we will not see this
    //know need to go inside it
    for(int m=0;m<4;m++)
    {
        int newI=i+dx[m];
        int newJ=j+dy[m];


        //guardrail this algo to the congested
        //because we use this at side can't use it for entering

        if(newI<board.size() && newJ<board[0].size() && newI>=0 && newJ>=0 && board[newI][newJ]=='O' )
        {
                dfs(board,newI,newJ);
        }

    }
}

public:

    void solve(vector<vector<char>>& board) {
       int m=board.size();
       int n=board[0].size();
       //no i have the roadmap
       //what to apply?
       //bfs or dfs
       //I need to traverse this array
       // i will do a dfs approach over this and make the shit out of it 
       for(int i=0; i<m;i++)
       {
        for(int j=0; j<n;j++)
        {
            if(i==0 || j==0 || i==m-1 || j==n-1)
            {
                if(board[i][j]=='O')
                {
                    //so we will start at the boundary 0 and see if we can reach other 0s and make them # and at last would 
                    dfs(board, i, j);
                }
            }
        }
       }

       for(int i=0; i<m;i++)
    {
        for(int j=0; j<n;j++)
        {
            if(board[i][j]=='O')

            {
                board[i][j]='X';
            }

            
        }
    }


       for(int i=0; i<m;i++)
    {
        for(int j=0; j<n;j++)
        {
            if(board[i][j]=='#')

            {
                board[i][j]='O';
            }

            
        }
    }
    }

};
