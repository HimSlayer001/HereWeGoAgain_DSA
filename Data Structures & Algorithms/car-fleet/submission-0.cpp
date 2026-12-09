//what we have here is carFleet
//there are n caras travelling to the same desitance

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int,double>>ps;

        for(int i=0; i<n;i++)
        {   double time = double(target-position[i])/speed[i];
        //now we get time it would take to reach the target
        //now what we want is position wirse sorted
        //the farthest one fathest one first
        //so would in decreasing order
        ps.push_back({position[i],time});
       
        }

        //now what we want is look for this 
        sort(ps.rbegin(),ps.rend());
        //no position greater is firsts
        //now we need to see the time taken to reach front
        //if the front takes more time than you you are correct
        //else wrong
        int fleet=0;
        double maxTime=0;
        for(int i=0; i<n;i++)
        {   
            if(maxTime<ps[i].second)
            {
fleet++;
maxTime=ps[i].second;
            }

        }

  
  return fleet;
    }
};
