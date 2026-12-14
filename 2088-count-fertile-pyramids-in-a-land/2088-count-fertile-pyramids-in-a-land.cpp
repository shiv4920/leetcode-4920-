class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size(),dp[2][m],tot = 0;
        for(int i=0;i<n;++i)
            for(int j=0,c=0;j<m;++j)
                grid[i][j]?++c,tot+=(dp[i&1][j]=(i&&j)?min((c+1)/2,1+dp[(i-1)&1][j-1]):1)-1:dp[i&1][j]=c=0;
        for(int i=n-1;i>=0;--i)
            for(int j=0,c=0;j<m;++j)
                grid[i][j]?++c,tot+=(dp[i&1][j]=(i<n-1&&j)?min((c+1)/2,1+dp[(i+1)&1][j-1]):1)-1:dp[i&1][j]=c=0;
        return tot;
    }
};