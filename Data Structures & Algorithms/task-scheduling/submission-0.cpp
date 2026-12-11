class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int k=tasks.size();
 vector<int> count(26, 0);
        for (char task : tasks) {
            count[task - 'A']++;
        }
        priority_queue<int>pq;
        //to store all alphabet in map
        for(cnt: count)
        {
            if(cnt>0){
                pq.push(cnt);
            }
            
        }
        //block for n seconds
        int time=0;
        queue<pair<int,int>>q
        while(!pq.empty()||!q.empty())
        {
            time++;
            if(pq.empty())
            {
                time=q.front().second;
            }
            else{
                int cnt=pq.top()-1;
                pq.pop();
                if(cnt>0)
            }

        }
    }
};
