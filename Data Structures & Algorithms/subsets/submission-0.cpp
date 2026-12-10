class Solution {
public:
//thisfunction would return the number of different subsets we have
//we divide it in smaller problems
//
    void subset(vector<vector<int>>&result,vector<int>& nums,int i,vector<int>&carry)
 
 {

    //think when i would close this
    //i need to register wvery combination i friend

    //but if 
    int n=nums.size();
    if(i==n)
    {
        return result.push_back(carry);
    }
    //what else
//two branches
//one to take this index and one to not take
//just skip it

carry.push_back(nums[i]);
subset(result,nums,i+1,carry);
//pop back a place and come back again to it
carry.pop_back();

//skip it 
subset(result,nums,i+1,carry);

//if i take it






 }
 
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();

        //i want unique subset of the arrat
        //can be skip and not skip and index of array

        //like take this index and go forward and skip this and take
    //we create branch of problems with htis
    //what we need 

    //is a function called subsets
    //subset(nums,)
    //i need to add the index on which i am or taking 
    //and branch it
    //like nums,0
    vector<vector<int>>result;
    vector<int>carry;

    //i would send this result vector too get it fill and return this here

    //this function would not return anything and would carry our vector array as mutable and &
    subset(result,nums,0,carry);
    return result;
    }
};
