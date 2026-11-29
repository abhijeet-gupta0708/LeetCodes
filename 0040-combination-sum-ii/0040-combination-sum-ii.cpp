class Solution {
public:

    void findcombination( vector<vector<int>>&ans, vector<int>&temp,vector<int>& candidates, int target,int i)
    {
        if(target==0) 
        {
            ans.push_back(temp);
            return ;
        }
        if(i==candidates.size())
        {
            return ;
        }

        if(candidates[i]<=target)
        {
            temp.push_back(candidates[i]);
            findcombination(ans,temp,candidates,target-candidates[i],i+1);
            temp.pop_back();

        }
        while(i+1<candidates.size() && candidates[i]==candidates[i+1])
        i++;

        findcombination(ans,temp,candidates,target,i+1);
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

          vector<int>temp;
        vector<vector<int>>ans;
        sort (candidates.begin(),candidates.end());
        findcombination(ans,temp,candidates,target,0);

        return ans;
        
        
    }
};