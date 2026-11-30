class Solution {
public:
/* This is one way of SOlving 



    unordered_map<int,int>mpp;
    void find( set<vector<int>>&ans,vector<int>& nums,vector<int>& temp)
    {
        if(temp.size()==nums.size())
        {
            ans.insert(temp);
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

    */

    vector<vector<int>> permuteUnique(vector<int>& nums) {

      /*  set<vector<int>>ans;
        vector<int>temp;

        find(ans,nums,temp);
        vector<vector<int>>resultans(ans.begin(),ans.end());
        return resultans;

        */

        // Second Method

        vector<vector<int>>ans;

        sort(nums.begin(),nums.end());

        // Using Stl Inbuilt function next_permutation

        do
        {
            ans.push_back(nums);
        }
        while(next_permutation(nums.begin(),nums.end()));

        return ans;

        
    }
};