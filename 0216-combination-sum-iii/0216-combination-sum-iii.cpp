class Solution {
public:

    void findlist( vector<vector<int>>&ans,vector<int>&temp,int k , int n , int start )
    {
        if(n==0 && temp.size()==k)
        {
            ans.push_back(temp);
            return ;
        }

        if(n<0||temp.size()>=k)return ;
        
        for(int i=start;i<=9 && i<=n;i++)
        {
            temp.push_back(i);

            findlist(ans,temp,k,n-i,i+1);

            temp.pop_back();
        }
     //findlist(ans,temp,k,n,start+1);

    }
    vector<vector<int>> combinationSum3(int k, int n) {
        
        vector<vector<int>>ans;
        vector<int>temp;
        findlist(ans,temp,k,n,1);
        return ans;
    }
};