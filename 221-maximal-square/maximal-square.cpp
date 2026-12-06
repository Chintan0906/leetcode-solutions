class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        if(matrix.empty() || matrix[0].empty()) return 0;
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>dp(n+1,0);
        int maxSide=0,prev=0;
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                int t=dp[j];
                if(matrix[i-1][j-1]=='1'){
                    dp[j]=1+min({dp[j],dp[j-1],prev});
                    maxSide=max(maxSide,dp[j]);
                }
                else dp[j]=0;
                prev=t;
            }
        }
        return maxSide*maxSide;
    }
};