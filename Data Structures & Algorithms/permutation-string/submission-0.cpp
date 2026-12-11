class Solution {
public:
    bool checkInclusion(string s1, string s2) {
    
            if(s1.size()>s2.size())
        return false;
        vector<int> need(26,0), window(26,0);
    

        for(int i=0; i<s1.size(); ++i)
        {
            need[s1[i]-'a']++;
        }
        int k=s1.size();
        for(int i=0; i<s2.size();++i)
        {
            
        }
    return false;
    }
};
