class Solution {
public:

    void findlist( vector<vector<int>>&ans, vector<int>&temp,int n, int k,int start)
    {
        if(temp.size()==k)
        {
            ans.push_back(temp);
        }

        for(int i=start;i<=n;i++)
        {
            temp.push_back(i);
            findlist(ans,temp,n,k,i+1);

            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {

        vector<vector<int>>ans;
        vector<int>temp;

        findlist(ans,temp,n,k,1);

        return ans;
        
    }
};