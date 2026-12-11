class Solution {
public:
//we define recursion.

    bool recursion(vector<int>&nums, int i)
    {
        //I need to traverse over the array and see what i get
        //if i get zero i stop and return false;
        //we walk till i=n-1;
        int n=nums.size();
        if(i>=n-1)
        {
            return true;

        }
        if(nums[i]==0)
        {
            return false;
        }

        return recursion(nums,i+nums[i]);
}
  
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        //so what we can do is try each things
        //like if 0 comes than game over;
        //it is recurstion at its heart where we go till end and see if we can reache there
      return recursion(nums,0);
        
    }
};
