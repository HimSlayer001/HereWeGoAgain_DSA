class Solution {
public:
//bayer moore algorithm
    vector<int> majorityElement(vector<int>& nums) {
        //majority element
        //more than n/3 floor
        //in constant
        //count the element + their sizeof
        unordered_map<int,int>map1;
        //so i have map which we would index by number and frequency and check in one pass only
        //no we don;t need a pass
        //as we want a constant time
        //we can't use sorting algoithms as we need logn as minimum
        //what we can do is 
        //1st try
        for(int i=0;i<nums.size();i++)
        {
            map1[nums[i]]++;
        }
        vector<int>res;
        for(auto&pair:map1)

{

    if(pair.second>nums.size()/3)
    {
        res.push_back(pair.first);
    }
}    
return res;}
};