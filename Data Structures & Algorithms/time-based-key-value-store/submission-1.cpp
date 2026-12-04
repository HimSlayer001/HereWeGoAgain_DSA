class TimeMap {
private:
//i want a map
//where we can put multiple values over a key 
unordered_map<string,vector<pair<string,int>>>map1;
string key;
string value;
int timestamp;

public:

    TimeMap()=default;
//if there are multiple related to a
    
    void set(string key, string value, int timestamp) {
      
    {
        int n=map1[key].size();
        map1[key].push_back({value,timestamp});
    }
    }
    
    string get(string key, int timestamp) {
        //if the key is present
        
        int answer=-1;
        if(map1.find(key)==map1.end())
        {
            
            return "";

        }
        //next see if the 
        vector<pair<string,int>>&searchArr=map1[key];

        int lo=0;
        int hi=searchArr.size()-1;

        //as doing over a index

        while(lo<=hi)
        {
            int mid=lo+(hi-lo)/2;

            if(searchArr[mid].second<=timestamp)
            {
                //i need to look tttttttfffff
                //last t 
                answer=mid;
                
                lo=mid+1;

            }
            else{
                hi=mid-1;
            }


            }
            if(answer==-1)
{
    return "";
}
        
   return map1[key][answer].first; }


};
