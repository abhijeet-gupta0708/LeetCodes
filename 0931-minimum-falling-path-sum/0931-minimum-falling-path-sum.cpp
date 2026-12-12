class Solution {
public:
    int findsum(vector<vector<int>>& matrix,vector<vector<int>>&dp,int i, int j)
    {
        int n=matrix.size();
        int m=matrix[0].size();
        if(j<0 || j>=m) return 1e9;

        if(i==0)return matrix[i][j];

        if(dp[i][j]!=1e9)return dp[i][j];
        int up=findsum(matrix,dp,i-1,j);
        int ld=findsum(matrix,dp,i-1,j-1);
        int rd=findsum(matrix,dp,i-1,j+1);

        return dp[i][j]=matrix[i][j]+min({up,ld,rd});


    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>dp(n,vector<int>(m,1e9));
       
        int ans=INT_MAX;

        for(int j=0;j<m;j++)
        {
            ans=min(ans,findsum(matrix,dp,n-1,j));
        }

        return ans;


        
    }
};