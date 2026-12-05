class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
    int n=numbers.size();
    //the brute force solution would be looping i:0->n and j:i->n
    //at bad it is O(n2) solution;
    vector<int>ansInd(2,0);
    //Other what we can do is 
    int i1=0;
    int i2=n-1;
  while(i1<i2)
    {
        if(numbers[i1]+numbers[i2]>target)
        {
          i2--;
          continue;
        }
        else if(numbers[i1]+numbers[i2]<target)
        {
            i1++;
            continue;
          
            }
    else{
    ansInd[0]=i1+1;
    ansInd[1]=i2+1;
    break;
    }
    }   
       return ansInd;
     }
};
