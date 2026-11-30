class Solution {
public:
    unordered_map<int,int>mpp;
    void find( vector<vector<int>>&ans,vector<int>& nums,vector<int>& temp)
    {
        if(temp.size()==nums.size())
        {
            ans.push_back(temp);
            return ;
        }

        for(int i=0;i<nums.size();i++)
        {
            if(mpp.find(i)==mpp.end())
            {
                temp.push_back(nums[i]);
                mpp[i]=1;
                find(ans,nums,temp);

                temp.pop_back();
                mpp.erase(i);
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>>ans;
        vector<int>temp;

        find(ans,nums,temp);
        return ans;


        
    }
};